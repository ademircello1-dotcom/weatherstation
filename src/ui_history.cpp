// File: src/ui_history.cpp
// Guarda leituras recentes na RAM para o painel desenhar histórico, tendência da pressão
// e extremos do dia sem depender de internet. Os dados recomeçam se a estação reiniciar.
#include "globals.h"
#include "weather_services.h"
#include "ui_history.h"
#include <math.h>

namespace {

#if defined(ESP32)
const int FINE_N = 288;    // 24 h com uma amostra a cada 5 min
const int COARSE_N = 336;  // 7 dias com uma amostra a cada 30 min
#else
const int FINE_N = 72;     // ESP8266 tem pouca RAM: 6 h
const int COARSE_N = 48;   // e 24 h
#endif

const uint32_t FINE_MS = 300000UL;     // 5 min
const uint32_t COARSE_MS = 1800000UL;  // 30 min
const uint32_t FIRST_MS = 60000UL;     // primeira amostra 1 min depois de ligar

struct FineSample {
    uint32_t ms;
    float t, h, p, ws, wg, wd, lux, rain;
    int16_t aqi;
};

struct CoarseSample {
    uint32_t ms;
    float t, tmin, tmax, h, p, ws, wg, wd, lux, rain;
};

FineSample fine_buf[FINE_N];
CoarseSample coarse_buf[COARSE_N];
int fine_head = 0, fine_count = 0;
int coarse_head = 0, coarse_count = 0;

bool started = false;
uint32_t last_tick = 0, last_fine = 0, last_coarse = 0;

// acumuladores (1 leitura por segundo)
double fine_ws_sum = 0;   uint32_t fine_ws_n = 0;
double coarse_ws_sum = 0; uint32_t coarse_ws_n = 0;
float coarse_gust = 0;
float coarse_tmin = NAN, coarse_tmax = NAN;

float cur_temp() { return (has_aht20 || has_bmp280) ? temperature_c : NAN; }
float cur_hum()  { return has_aht20 ? humidity_pct : NAN; }
float cur_press(){ return has_bmp280 ? pressure_hpa : NAN; }
float cur_dir()  { return has_as5600 ? wind_dir_deg : NAN; }
float cur_lux()  { return has_bh1750 ? lux : NAN; }

void add_num(String &s, float v, unsigned int dec) {
    if (isnan(v) || isinf(v)) { s += "null"; return; }
    s += String(v, dec);
}

} // namespace

void ui_history_tick() {
    uint32_t now = millis();
    if (now - last_tick < 1000UL) return;
    last_tick = now;

    // acumula vento médio, rajada e temperatura mín./máx. do intervalo
    float ws = wind_speed_kmh;
    if (!isnan(ws)) {
        fine_ws_sum += ws;   fine_ws_n++;
        coarse_ws_sum += ws; coarse_ws_n++;
    }
    float g10 = get_wind_gust_10m_kmh();
    if (!isnan(g10) && g10 > coarse_gust) coarse_gust = g10;
    float t = cur_temp();
    if (!isnan(t)) {
        if (isnan(coarse_tmin) || t < coarse_tmin) coarse_tmin = t;
        if (isnan(coarse_tmax) || t > coarse_tmax) coarse_tmax = t;
    }

    if (!started) {
        if (now < FIRST_MS) return;
        started = true;
        last_fine = now - FINE_MS;     // grava a primeira amostra agora
        last_coarse = now - COARSE_MS;
    }

    if (now - last_fine >= FINE_MS) {
        last_fine = now;
        FineSample &s = fine_buf[fine_head];
        s.ms = now;
        s.t = t;
        s.h = cur_hum();
        s.p = cur_press();
        s.ws = fine_ws_n ? (float)(fine_ws_sum / fine_ws_n) : ws;
        s.wg = g10;
        s.wd = cur_dir();
        s.lux = cur_lux();
        s.rain = total_rain_mm;
        s.aqi = has_ens160 ? (int16_t)ens160_aqi : (int16_t)-1;
        fine_head = (fine_head + 1) % FINE_N;
        if (fine_count < FINE_N) fine_count++;
        fine_ws_sum = 0; fine_ws_n = 0;
    }

    if (now - last_coarse >= COARSE_MS) {
        last_coarse = now;
        CoarseSample &c = coarse_buf[coarse_head];
        c.ms = now;
        c.t = t;
        c.tmin = isnan(coarse_tmin) ? t : coarse_tmin;
        c.tmax = isnan(coarse_tmax) ? t : coarse_tmax;
        c.h = cur_hum();
        c.p = cur_press();
        c.ws = coarse_ws_n ? (float)(coarse_ws_sum / coarse_ws_n) : ws;
        c.wg = coarse_gust;
        c.wd = cur_dir();
        c.lux = cur_lux();
        c.rain = total_rain_mm;
        coarse_head = (coarse_head + 1) % COARSE_N;
        if (coarse_count < COARSE_N) coarse_count++;
        coarse_ws_sum = 0; coarse_ws_n = 0;
        coarse_gust = 0;
        coarse_tmin = NAN; coarse_tmax = NAN;
    }
}

String ui_history_json() {
    uint32_t now = millis();
    String s;
    s.reserve(fine_count * 64 + coarse_count * 72 + 96);
    s += "{\"uptime_s\":";
    s += String(now / 1000UL);
    s += ",\"fine_step_s\":300,\"coarse_step_s\":1800,\"fine\":[";
    for (int i = 0; i < fine_count; i++) {
        int idx = (fine_head - fine_count + i + FINE_N) % FINE_N;
        const FineSample &x = fine_buf[idx];
        if (i) s += ',';
        s += '[';
        s += String((now - x.ms) / 1000UL); s += ',';
        add_num(s, x.t, 1);    s += ',';
        add_num(s, x.h, 0);    s += ',';
        add_num(s, x.p, 1);    s += ',';
        add_num(s, x.ws, 1);   s += ',';
        add_num(s, x.wg, 1);   s += ',';
        add_num(s, x.wd, 0);   s += ',';
        add_num(s, x.lux, 0);  s += ',';
        add_num(s, x.rain, 2); s += ',';
        if (x.aqi < 0) s += "null"; else s += String((int)x.aqi);
        s += ']';
    }
    s += "],\"coarse\":[";
    for (int i = 0; i < coarse_count; i++) {
        int idx = (coarse_head - coarse_count + i + COARSE_N) % COARSE_N;
        const CoarseSample &x = coarse_buf[idx];
        if (i) s += ',';
        s += '[';
        s += String((now - x.ms) / 1000UL); s += ',';
        add_num(s, x.t, 1);    s += ',';
        add_num(s, x.tmin, 1); s += ',';
        add_num(s, x.tmax, 1); s += ',';
        add_num(s, x.h, 0);    s += ',';
        add_num(s, x.p, 1);    s += ',';
        add_num(s, x.ws, 1);   s += ',';
        add_num(s, x.wg, 1);   s += ',';
        add_num(s, x.wd, 0);   s += ',';
        add_num(s, x.lux, 0);  s += ',';
        add_num(s, x.rain, 2);
        s += ']';
    }
    s += "]}";
    return s;
}
