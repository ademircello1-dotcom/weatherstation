// File: src/ui_page.cpp
// Painel personalizado em português (gerado a partir de ui/index.html).
// Para mudar o visual, edite ui/index.html e copie o conteúdo para dentro do bloco abaixo.
#include "ui_page.h"

const char ui_html[] PROGMEM = R"uihtml(<!DOCTYPE html>
<html lang="pt-BR">
<head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width,initial-scale=1">
<title>Estação Santa Mônica</title>
<meta name="theme-color" content="#0a5f8a">
<meta name="mobile-web-app-capable" content="yes">
<meta name="apple-mobile-web-app-capable" content="yes">
<meta name="apple-mobile-web-app-title" content="Estação">
<link rel="icon" href="data:image/svg+xml,%3Csvg xmlns='http://www.w3.org/2000/svg' viewBox='0 0 64 64'%3E%3Crect width='64' height='64' rx='14' fill='%230a5f8a'/%3E%3Ccircle cx='24' cy='24' r='10' fill='%23ffb020'/%3E%3Cpath d='M6 44c6-6 10-6 16 0s10 6 16 0 10-6 16 0 6 4 6 4v16H6z' fill='%23fff'/%3E%3C/svg%3E">
<link href="https://fonts.googleapis.com/css2?family=Archivo:wdth,wght@100..125,400..800&display=swap" rel="stylesheet">
<style>
:root{color-scheme:light dark;--bg:light-dark(#eef4f8,#08141f);--card:light-dark(#ffffff,#0f2232);--ink:light-dark(#0b1a26,#e7f0f6);--mute:light-dark(#53687a,#8aa3b6);--line:light-dark(#d6e2ea,#1d3446);--sea:#0a5f8a;--sky:light-dark(#0a5f8a,#4cb3e6);--acc:#ffb020;--ok:#2fa36b;--bad:#e0483a}
*{box-sizing:border-box;min-width:0}
body{margin:0;background:var(--bg);color:var(--ink);font:16px/1.5 Archivo,system-ui,sans-serif;overflow-x:clip}
h1,h2,h3,.big{font-family:Archivo,system-ui,sans-serif;font-stretch:112%;font-weight:800;line-height:1.1;margin:0}
.wrap{max-width:1240px;margin:0 auto;padding:0 16px}
.wrap.card{width:calc(100% - 32px);max-width:1208px}
button,input,select{font:inherit}
:focus-visible{outline:3px solid var(--acc);outline-offset:2px}
@media (prefers-reduced-motion:reduce){*,*::before,*::after{animation:none!important;transition:none!important}}
header{background:var(--sea);color:#fff;padding:18px 0 0}
header .top{display:flex;flex-wrap:wrap;gap:10px 16px;align-items:center;justify-content:space-between}
header h1{font-size:clamp(28px,5vw,44px)}
header p{margin:2px 0 0;color:#cfe6f3;font-size:15px}
.pill{display:inline-flex;align-items:center;gap:8px;border-radius:99px;padding:6px 14px;background:rgba(255,255,255,.16);font-size:14px;font-weight:600}
.pill i{width:10px;height:10px;border-radius:50%;background:var(--acc)}
.pill.live i{background:#5be39a}.pill.off i{background:var(--bad)}
nav{display:flex;gap:4px;margin-top:16px;overflow-x:auto;scrollbar-width:none}
nav a{color:#cfe6f3;text-decoration:none;font-weight:700;padding:12px 16px;border-radius:12px 12px 0 0;white-space:nowrap}
@media(max-width:520px){nav a{padding:10px 11px;font-size:15px}}
nav a[aria-current=page]{background:var(--bg);color:var(--ink)}
.page{display:none;padding-top:16px}.page.on{display:block}
.card{background:var(--card);border:1px solid var(--line);border-radius:18px;padding:20px}
.card h2{font-size:20px;margin-bottom:12px}
.hero{display:grid;grid-template-columns:minmax(0,1.1fr) minmax(0,1fr);gap:16px}
@media(max-width:760px){.hero{grid-template-columns:minmax(0,1fr)}}
.temp .big{font-size:clamp(72px,14vw,128px);color:var(--sky)}
.temp .big small{font-size:.38em;color:var(--mute)}
.row{display:flex;flex-wrap:wrap;gap:8px 28px;margin-top:14px}
.kv b{display:block;font-size:24px;font-weight:800;font-stretch:112%}
.kv span{color:var(--mute);font-size:14px}
.lbl{color:var(--mute);font-size:14px;font-weight:600;margin:0 0 6px}
.wind{display:grid;grid-template-columns:minmax(0,1fr) auto;gap:16px;align-items:center}
.wind svg{width:100%;max-width:260px;height:auto;display:block;margin:0 auto}
.wind .kv{margin-bottom:12px}
#needle{transition:transform .8s ease;transform-origin:120px 120px}
.upd{color:var(--mute);font-size:13px;margin-top:14px}
.mm{margin:4px 0 0;color:var(--mute);font-size:15px;display:flex;flex-wrap:wrap;gap:4px 18px}.mm b{color:var(--ink);font-weight:800}
.miss{color:var(--mute);font-size:13px;font-weight:600}
.grid{display:grid;grid-template-columns:repeat(auto-fit,minmax(min(100%,260px),1fr));gap:16px;margin-top:16px}
.rain.on{border-color:var(--sky);box-shadow:0 0 0 2px var(--sky) inset}
.badge{display:inline-block;font-size:13px;font-weight:600;border-radius:99px;padding:2px 10px;background:var(--line);color:var(--mute);margin-left:6px;vertical-align:middle}
.rain.on .badge{background:var(--sky);color:#fff}
.aqi{display:flex;gap:4px;margin:6px 0 12px}
.aqi i{flex:1;height:10px;border-radius:4px;background:var(--line)}
.sys{font-size:15px}.sys div{display:flex;justify-content:space-between;gap:10px;border-bottom:1px solid var(--line);padding:6px 0}.sys div:last-child{border:0}
.sys span{color:var(--mute)}
.fc{margin-top:16px;display:grid;grid-template-columns:minmax(0,1.2fr) minmax(0,1fr);gap:20px}
@media(max-width:760px){.fc{grid-template-columns:minmax(0,1fr)}}
.fcx{font-size:clamp(24px,4vw,32px);font-weight:800;font-stretch:112%;line-height:1.1;margin:0}
.fcx.bad{color:var(--bad)}.fcx.warn{color:#c77700}.fcx.ok{color:var(--ok)}
.fcs{color:var(--mute);font-size:14px;margin:6px 0 14px}
.tend{display:flex;flex-wrap:wrap;gap:10px 28px}
.tend b{display:block;font-size:22px;font-weight:800;font-stretch:112%}
.tend span{color:var(--mute);font-size:14px}
#spk{width:100%;height:90px;display:block;margin-top:12px}
.alerts{display:flex;flex-direction:column;gap:8px;margin:0;padding:0;list-style:none}
.alerts li{border-radius:12px;padding:10px 12px;font-size:15px;border:1px solid var(--line)}
.alerts li b{display:block}
.alerts .bad{background:color-mix(in srgb,var(--bad) 14%,transparent);border-color:var(--bad)}
.alerts .warn{background:color-mix(in srgb,var(--acc) 18%,transparent);border-color:var(--acc)}
.alerts .ok{background:color-mix(in srgb,var(--ok) 14%,transparent);border-color:var(--ok)}
.note{color:var(--mute);font-size:13px;margin:12px 0 0}
.sea{margin-top:16px;display:grid;grid-template-columns:minmax(0,1fr) minmax(0,1.2fr);gap:16px}
@media(max-width:760px){.sea{grid-template-columns:minmax(0,1fr)}}
.wv{display:flex;align-items:center;gap:16px;flex-wrap:wrap}
.wv .big{font-size:56px;color:var(--sky)}.wv .big small{font-size:.4em;color:var(--mute)}
.wv svg{width:64px;height:64px;flex:none}
#wsp,#tide{width:100%;display:block}#wsp{height:70px;margin-top:10px}#tide{height:170px}
.tnext{display:flex;flex-wrap:wrap;gap:8px 24px;margin-top:6px}
.tnext b{display:block;font-size:20px;font-weight:800;font-stretch:112%}.tnext span{color:var(--mute);font-size:14px}
.sec{margin-top:16px}
.head{display:flex;flex-wrap:wrap;justify-content:space-between;gap:8px;align-items:baseline}
.exg{display:grid;grid-template-columns:repeat(auto-fit,minmax(min(100%,220px),1fr));gap:10px}
.ex{border:1px solid var(--line);border-radius:14px;padding:12px 14px}
.ex p{margin:0 0 6px;color:var(--mute);font-size:14px;font-weight:600}
.ex div{display:flex;justify-content:space-between;gap:8px;font-size:15px}
.ex b{font-size:20px;font-weight:800;font-stretch:112%}
.ex .up b{color:var(--bad)}.ex .dn b{color:var(--sky)}
.ex small{color:var(--mute);font-size:13px;align-self:center}
.tabs{display:flex;gap:6px;flex-wrap:wrap}
.tabs button{border:1px solid var(--line);background:none;color:var(--ink);border-radius:99px;padding:8px 14px;min-height:44px;cursor:pointer}
.tabs button[aria-pressed=true]{background:var(--sky);border-color:var(--sky);color:#fff}
#cv,#hcv{width:100%;height:220px;display:block;margin-top:8px}
.scroll{overflow-x:auto}
.days{width:100%;border-collapse:collapse;margin-top:14px;font-size:15px}
.days th,.days td{text-align:right;padding:7px 6px;border-bottom:1px solid var(--line)}
.days th:first-child,.days td:first-child{text-align:left}
.days th{color:var(--mute);font-weight:600;font-size:13px}
.days .mx{color:var(--bad);font-weight:700}.days .mn{color:var(--sky);font-weight:700}
.btn{border:0;border-radius:10px;padding:10px 16px;min-height:44px;font-weight:700;cursor:pointer;background:var(--line);color:var(--ink)}
.btn.pri{background:var(--sky);color:#fff}.btn.bad{background:var(--bad);color:#fff}
.btn:disabled{opacity:.5;cursor:default}
.cfg{display:grid;gap:16px}
.cfg h2{font-size:20px;margin-bottom:4px}
.cfg .desc{color:var(--mute);font-size:14px;margin:0 0 12px}
.fl{display:grid;grid-template-columns:minmax(0,1fr) minmax(0,1.1fr);gap:6px 16px;align-items:center;padding:9px 0;border-bottom:1px solid var(--line)}
.fl:last-of-type{border-bottom:0}
@media(max-width:620px){.fl{grid-template-columns:minmax(0,1fr)}}
.fl label{font-weight:600;font-size:15px}
.fl small{display:block;color:var(--mute);font-weight:400;font-size:13px}
.fl input[type=text],.fl input[type=number],.fl input[type=password],.fl select{width:100%;padding:10px 12px;border-radius:10px;border:1px solid var(--line);background:var(--bg);color:var(--ink);font-size:16px}
.fl input[type=checkbox]{width:24px;height:24px;accent-color:var(--sky)}
.fl .inl{display:flex;gap:8px;align-items:center;flex-wrap:wrap}
.fl .inl input{flex:1 1 120px}
.chk{display:flex;flex-wrap:wrap;gap:6px 16px}
.chk label{font-weight:500;display:flex;gap:6px;align-items:center}
details.svc{border:1px solid var(--line);border-radius:14px;padding:10px 14px;margin-top:10px}
details.svc summary{cursor:pointer;font-weight:700;min-height:32px;display:flex;align-items:center;gap:8px}
details.svc summary em{font-style:normal;font-size:13px;font-weight:600;color:var(--ok)}
.savebar{position:sticky;bottom:0;background:color-mix(in srgb,var(--bg) 90%,transparent);backdrop-filter:blur(6px);padding:12px 0;display:flex;gap:10px;align-items:center;flex-wrap:wrap;z-index:2}
.formula{background:var(--bg);border-radius:10px;padding:10px 12px;font-size:14px;color:var(--mute)}
.prog{height:10px;border-radius:99px;background:var(--line);overflow:hidden;margin-top:10px;display:none}.prog i{display:block;height:100%;width:0;background:var(--sky)}
.msg{font-size:14px;margin-top:8px;color:var(--mute)}
.msg.ok{color:var(--ok)}.msg.err{color:var(--bad)}
#log{background:#030712;color:#7ee2b8;font:13px/1.5 ui-monospace,Menlo,Consolas,monospace;border-radius:14px;padding:14px;height:min(60vh,520px);overflow:auto;white-space:pre-wrap;word-break:break-word;margin:0}
.cbar{display:flex;gap:8px;margin-top:10px}
.cbar input{flex:1;padding:10px 12px;border-radius:10px;border:1px solid var(--line);background:var(--bg);color:var(--ink);font:15px ui-monospace,Menlo,Consolas,monospace}
.tbl{width:100%;border-collapse:collapse;font-size:15px}
.tbl th,.tbl td{text-align:left;padding:8px 6px;border-bottom:1px solid var(--line);vertical-align:top}
.tbl th{color:var(--mute);font-size:13px;font-weight:600}
.on-l{color:var(--ok);font-weight:700}.off-l{color:var(--bad);font-weight:700}
code{font:14px ui-monospace,Menlo,Consolas,monospace}
footer{color:var(--mute);font-size:13px;padding:20px 0 32px}
a{color:var(--sky)}
</style>
</head>
<body>
<header>
 <div class="wrap">
  <div class="top">
   <div><h1 id="ttl">Estação Santa Mônica</h1><p id="sub">Santa Mônica · Guarapari</p></div>
   <span class="pill" id="st"><i></i><span id="stt">Conectando…</span></span>
  </div>
  <nav aria-label="Seções">
   <a href="#painel" data-p="painel">Painel</a>
   <a href="#config" data-p="config">Configurações</a>
   <a href="#console" data-p="console">Console</a>
   <a href="#info" data-p="info">Informações</a>
  </nav>
 </div>
</header>

<!-- ================= PAINEL ================= -->
<main>
<div class="page" id="pg-painel">
<section class="wrap hero">
 <div class="card temp">
  <p class="lbl">Temperatura</p>
  <div class="big"><span id="t">--</span><small> °C</small></div>
  <p class="mm" id="tmm"><span>Máx. hoje --</span><span>Mín. hoje --</span></p>
  <div class="row">
   <div class="kv"><b id="h">--</b><span>Umidade %</span></div>
   <div class="kv"><b id="p">--</b><span>Pressão hPa</span></div>
   <div class="kv"><b id="dp">--</b><span>Ponto de orvalho °C</span></div>
  </div>
  <p class="upd" id="upd">Aguardando dados…</p>
 </div>
 <div class="card wind">
  <svg viewBox="0 0 240 240" role="img" aria-label="Rosa dos ventos">
   <circle cx="120" cy="120" r="108" fill="none" stroke="var(--line)" stroke-width="2"/>
   <circle cx="120" cy="120" r="80" fill="none" stroke="var(--line)" stroke-dasharray="3 6"/>
   <g id="ticks"></g>
   <g fill="var(--mute)" font-size="16" font-weight="800" text-anchor="middle" font-family="Archivo,sans-serif">
    <text x="120" y="34" fill="var(--bad)">N</text><text x="212" y="126">L</text><text x="120" y="218">S</text><text x="28" y="126">O</text>
   </g>
   <g id="needle"><path d="M120 44 L132 120 L120 112 L108 120 Z" fill="var(--acc)"/><path d="M120 196 L130 120 L120 128 L110 120 Z" fill="var(--mute)" opacity=".5"/></g>
   <circle cx="120" cy="120" r="7" fill="var(--ink)"/>
  </svg>
  <div>
   <div class="kv"><b id="ws">--</b><span>Vento km/h</span></div>
   <div class="kv"><b id="wg">--</b><span>Rajada 10 min km/h</span></div>
   <div class="kv"><b id="wd">--</b><span>Direção</span></div>
   <div class="kv"><b id="gmax">--</b><span>Rajada máx. hoje</span></div>
  </div>
 </div>
</section>

<section class="wrap card fc">
 <div>
  <h2>Tendência e previsão</h2>
  <p class="fcx" id="fcx">Coletando dados…</p>
  <p class="fcs" id="fcs">Previsão pelo método de Zambretti para as próximas 6–12 h</p>
  <div class="tend">
   <div><b id="d3">--</b><span>Pressão em 3 h (sem a maré)</span></div>
   <div><b id="d24">--</b><span>Pressão vs. ontem nesta hora</span></div>
  </div>
  <svg id="spk" role="img" aria-label="Pressão nas últimas 24 horas"></svg>
 </div>
 <div>
  <h2>Alertas</h2>
  <ul class="alerts" id="alerts"><li>Aguardando dados…</li></ul>
  <p class="note">Estimativa local, útil para as próximas horas. Pancadas isoladas de verão podem surgir sem aviso: confira também o radar.</p>
 </div>
</section>

<section class="wrap sea">
 <div class="card">
  <h2>Mar agora</h2>
  <div class="wv">
   <div class="big"><span id="wh">--</span><small> m</small></div>
   <svg viewBox="0 0 64 64" role="img" aria-label="Direção das ondas"><circle cx="32" cy="32" r="29" fill="none" stroke="var(--line)" stroke-width="2"/><text x="32" y="12" text-anchor="middle" font-size="9" fill="var(--mute)">N</text><g id="warrow" style="transform-origin:32px 32px;transition:transform .8s"><path d="M32 50 L39 34 L32 38 L25 34 Z" fill="var(--sky)"/><line x1="32" y1="14" x2="32" y2="38" stroke="var(--sky)" stroke-width="3"/></g></svg>
  </div>
  <div class="row">
   <div class="kv"><b id="wp">--</b><span>Período s</span></div>
   <div class="kv"><b id="wdir">--</b><span>Ondas vêm de</span></div>
   <div class="kv"><b id="sw">--</b><span>Swell</span></div>
   <div class="kv"><b id="sst">--</b><span>Água °C</span></div>
  </div>
  <svg id="wsp" role="img" aria-label="Altura das ondas nos próximos 3 dias"></svg>
  <p class="note" id="seaSrc">Ondas e maré: Open-Meteo Marine (modelo, não substitui a tábua da Marinha)</p>
 </div>
 <div class="card">
  <h2>Marés de hoje</h2>
  <svg id="tide" role="img" aria-label="Curva da maré nas próximas 24 horas"></svg>
  <div class="tnext" id="tnext"></div>
 </div>
</section>

<section class="wrap grid">
 <div class="card rain" id="rainCard">
  <h2>Chuva <span class="badge" id="rb">Sem chuva</span></h2>
  <div class="row" style="margin:0">
   <div class="kv"><b id="rh">--</b><span>Última hora mm</span></div>
   <div class="kv"><b id="rd">--</b><span>24 h mm</span></div>
   <div class="kv"><b id="rt">--</b><span>Total mm</span></div>
  </div>
 </div>
 <div class="card">
  <h2>Qualidade do ar</h2>
  <p class="lbl" id="aqiTxt" style="margin:0">--</p>
  <div class="aqi" id="aqiBar"><i></i><i></i><i></i><i></i><i></i></div>
  <div class="row" style="margin:0">
   <div class="kv"><b id="tv">--</b><span>TVOC ppb</span></div>
   <div class="kv"><b id="co">--</b><span>eCO2 ppm</span></div>
  </div>
 </div>
 <div class="card">
  <h2>Luminosidade</h2>
  <div class="kv"><b id="lx" style="font-size:34px">--</b><span>lux · <span id="lxTxt">--</span></span></div>
  <div class="kv" style="margin-top:10px"><b id="sol">--</b><span>Radiação solar estimada W/m²</span></div>
 </div>
 <div class="card sys">
  <h2>Sistema</h2>
  <div><span>Sinal Wi-Fi</span><b id="rs">--</b></div>
  <div><span>Ligado há</span><b id="up">--</b></div>
  <div><span>Memória livre</span><b id="hp">--</b></div>
  <div><span>Hora da estação</span><b id="clk">--</b></div>
 </div>
</section>

<section class="wrap card sec">
 <div class="head"><h2>Extremos de hoje</h2></div>
 <div class="exg" id="exg"></div>
 <p class="note">Máximas e mínimas desde a meia-noite, com a memória da estação e as leituras ao vivo.</p>
</section>

<section class="wrap card sec">
 <div class="head"><h2 id="chTitle">Temperatura · últimas leituras</h2><div class="tabs" id="tabs"></div></div>
 <svg id="cv" role="img" aria-label="Gráfico das últimas leituras"></svg>
</section>

<section class="wrap card sec">
 <div class="head"><h2 id="hTitle">Histórico</h2><div class="tabs" id="htabs"></div></div>
 <div class="tabs" id="hvars" style="margin-top:8px"></div>
 <svg id="hcv" role="img" aria-label="Gráfico do histórico"></svg>
 <div class="scroll"><table class="days"><thead><tr><th>Dia</th><th>Máx °C</th><th>Mín °C</th><th>Rajada km/h</th><th>Chuva mm</th></tr></thead><tbody id="dayRows"></tbody></table></div>
 <p class="note" id="hnote">Carregando histórico…</p>
</section>
</div>

<!-- ================= CONFIGURAÇÕES ================= -->
<div class="page" id="pg-config">
 <div class="wrap">
  <form id="cfgForm" class="cfg" novalidate>
   <div id="cfgSecs" class="cfg"><div class="card">Carregando configurações…</div></div>
   <div class="savebar"><button class="btn pri" type="submit" id="saveBtn">Salvar e reiniciar</button><span class="msg" id="saveMsg">A estação reinicia sozinha depois de salvar (uns 10 s).</span></div>
  </form>

  <div class="cfg" style="margin-top:16px">
   <div class="card">
    <h2>Painel deste aparelho</h2>
    <p class="desc">Fica salvo só neste navegador. Serve para o título e para buscar ondas e maré do ponto certo do mar.</p>
    <div class="fl"><label for="pn">Nome da estação</label><input type="text" id="pn"></div>
    <div class="fl"><label for="pl">Local</label><input type="text" id="pl"></div>
    <div class="fl"><label for="plat">Latitude do mar<small>Ponto no mar em frente à praia</small></label><input type="number" id="plat" step="0.01"></div>
    <div class="fl"><label for="plon">Longitude do mar</label><input type="number" id="plon" step="0.01"></div>
    <div class="savebar" style="position:static;background:none;backdrop-filter:none;padding:12px 0 0"><button class="btn pri" type="button" id="pSave">Salvar no navegador</button><span class="msg" id="pMsg"></span></div>
   </div>

   <div class="card">
    <h2>Atualizar firmware</h2>
    <p class="desc">Escolha o arquivo <code>firmware.bin</code> gerado pelo GitHub. A estação grava e reinicia sozinha. Não desligue durante a gravação.</p>
    <div class="fl"><label for="otaFile">Arquivo .bin</label><input type="file" id="otaFile" accept=".bin"></div>
    <button class="btn pri" type="button" id="otaBtn">Enviar e atualizar</button>
    <div class="prog" id="otaProg"><i></i></div>
    <p class="msg" id="otaMsg"></p>
   </div>

   <div class="card">
    <h2>Cópia de segurança</h2>
    <p class="desc">Baixe um arquivo com todas as configurações (inclui a senha do Wi-Fi: guarde em lugar seguro) ou restaure de um arquivo salvo.</p>
    <div class="cbar" style="flex-wrap:wrap"><button class="btn" type="button" id="bkBtn">Baixar cópia</button><button class="btn" type="button" id="rsBtn">Restaurar de arquivo</button><input type="file" id="rsFile" accept=".json" hidden></div>
   </div>

   <div class="card">
    <h2>Reiniciar ou restaurar</h2>
    <p class="desc">Reiniciar recarrega as configurações e os sensores. A restauração de fábrica apaga tudo (Wi-Fi, MQTT, calibrações) e a estação volta a criar a rede <b>WeatherStation_Setup</b>.</p>
    <div class="cbar" style="flex-wrap:wrap"><button class="btn" type="button" id="rbBtn">Reiniciar estação</button><button class="btn bad" type="button" id="frBtn">Restaurar de fábrica</button></div>
   </div>
  </div>
 </div>
</div>

<!-- ================= CONSOLE ================= -->
<div class="page" id="pg-console">
 <div class="wrap">
  <div class="card">
   <div class="head"><h2>Console da estação</h2><button class="btn" type="button" id="logClr">Limpar registro</button></div>
   <pre id="log">Carregando…</pre>
   <form class="cbar" id="cmdForm"><input id="cmd" type="text" placeholder="Comando (ex.: help, status, i2c_scan)" autocomplete="off" aria-label="Comando"><button class="btn pri" type="submit">Enviar</button></form>
  </div>
 </div>
</div>

<!-- ================= INFORMAÇÕES ================= -->
<div class="page" id="pg-info">
 <div class="wrap grid" style="margin-top:0">
  <div class="card">
   <h2>Sensores</h2>
   <table class="tbl"><thead><tr><th>Sensor</th><th>Endereço</th><th>Estado</th></tr></thead><tbody id="snsRows"></tbody></table>
  </div>
  <div class="card sys">
   <h2>Estação</h2>
   <div><span>Firmware</span><b id="iFw">--</b></div>
   <div><span>Nome na rede</span><b id="iHost">--</b></div>
   <div><span>Wi-Fi</span><b id="iSsid">--</b></div>
   <div><span>Sinal</span><b id="iRssi">--</b></div>
   <div><span>IP</span><b id="iIp">--</b></div>
   <div><span>Ligado há</span><b id="iUp">--</b></div>
   <div><span>Pulsos do pluviômetro</span><b id="iTips">--</b></div>
   <div><span>Tensão</span><b id="iVcc">--</b></div>
   <div><span>Memória livre</span><b id="iHeap">--</b></div>
  </div>
 </div>
 <div class="wrap card sec">
  <h2>Ligações</h2>
  <p class="desc" style="color:var(--mute);font-size:14px;margin:0 0 10px">Conforme os pinos configurados. Na placa, o GPIO aparece como D + número.</p>
  <div class="scroll"><table class="tbl"><thead><tr><th>Função</th><th>Pino</th><th>Liga em</th></tr></thead><tbody id="wireRows"></tbody></table></div>
 </div>
 <div class="wrap card sec">
  <h2>Outros endereços</h2>
  <p style="margin:0">A página original do firmware continua disponível em <a href="/classico">/classico</a>. Dados em JSON: <a href="/api/status">/api/status</a> · <a href="/api/history">/api/history</a> · <a href="/api/config">/api/config</a>.</p>
 </div>
</div>
</main>

<footer class="wrap">Estação meteorológica · firmware byte4geek/weatherstation com painel personalizado. Unidades: °C, %, hPa, km/h, mm, lux.</footer>

<script>
(()=>{
const $=i=>document.getElementById(i);
const f=(v,d=1)=>v==null||v===''||isNaN(v)?'--':Number(v).toLocaleString('pt-BR',{minimumFractionDigits:d,maximumFractionDigits:d});
const esc=s=>String(s??'').replace(/[&<>"']/g,c=>({'&':'&amp;','<':'&lt;','>':'&gt;','"':'&quot;',"'":'&#39;'}[c]));
const hm=t=>new Date(t).toLocaleTimeString('pt-BR',{hour:'2-digit',minute:'2-digit'});
const DIRS=['N','NNE','NE','ENE','L','ELE','SE','SSE','S','SSO','SO','OSO','O','ONO','NO','NNO'];
const AQI=['Excelente','Bom','Moderado','Ruim','Insalubre'],AQC=['#2fa36b','#8cc63f','#ffb020','#f07a2a','#e0483a'];
const api=(u,o)=>fetch(u,Object.assign({cache:'no-store'},o||{}));

// ---------- preferências do painel (por navegador) ----------
const PDEF={nome:'Estação Santa Mônica',local:'Santa Mônica · Guarapari',lat:-20.72,lon:-40.50};
let PREF=PDEF;try{PREF=Object.assign({},PDEF,JSON.parse(localStorage.getItem('wx_pref')||'{}'))}catch(e){}
function applyPref(){$('ttl').textContent=PREF.nome;document.title=PREF.nome;$('sub').textContent=PREF.local;$('pn').value=PREF.nome;$('pl').value=PREF.local;$('plat').value=PREF.lat;$('plon').value=PREF.lon}
applyPref();
$('pSave').onclick=()=>{PREF={nome:$('pn').value.trim()||PDEF.nome,local:$('pl').value.trim(),lat:parseFloat($('plat').value)||PDEF.lat,lon:parseFloat($('plon').value)||PDEF.lon};try{localStorage.setItem('wx_pref',JSON.stringify(PREF))}catch(e){}applyPref();loadSea();$('pMsg').textContent='Salvo.';$('pMsg').className='msg ok'};

// ---------- navegação ----------
let page='painel',logT=null;
function go(){
 const p=(location.hash||'#painel').slice(1);page=['painel','config','console','info'].includes(p)?p:'painel';
 document.querySelectorAll('.page').forEach(x=>x.classList.toggle('on',x.id==='pg-'+page));
 document.querySelectorAll('nav a').forEach(a=>a.setAttribute('aria-current',a.dataset.p===page?'page':'false'));
 clearInterval(logT);logT=null;
 if(page==='console'){loadLogs();logT=setInterval(loadLogs,1500)}
 if(page==='config'&&!CFG)loadConfig();
 if(page==='painel'){draw();drawHist();drawSpark();if(sea){drawWaves();drawTide()}}
}
addEventListener('hashchange',()=>{go();scrollTo(0,0)});

// ---------- status ao vivo ----------
let last=null,raw=null,fails=0;const live=[];
function status(m,t){$('st').className='pill'+(m==='live'?' live':m==='off'?' off':'');$('stt').textContent=t}
async function poll(){
 try{const r=await api('/api/status');if(!r.ok)throw 0;const s=await r.json();fails=0;raw=s;status('live','Ao vivo');show(map(s));info(s)}
 catch(e){if(++fails>1)status('off','Sem resposta da estação')}
}
const num=v=>v==null||v===''?null:+v;
function map(s){
 return {temperature:num(s.temp),humidity:num(s.hum),pressure:num(s.press),dew:num(s.dew_point),
  temp_min:num(s.temp_min),temp_max:num(s.temp_max),wind_speed:num(s.wind_speed),wind_gust:num(s.wind_gust_10m),gust_day:num(s.wind_gust),
  wind_direction:num(s.wind_dir),lux:num(s.lux),solar:num(s.solar_radiation),tvoc:num(s.tvoc),eco2:num(s.eco2),aqi:num(s.aqi),
  hourly_rain_mm:num(s.hourly_rain),daily_rain_mm:num(s.daily_rain),total_rain_mm:num(s.total_rain),is_raining:!!s.is_raining,
  rssi:parseInt(s.rssi),uptime:s.uptime,heap:s.heap,ip:s.ip,time:s.time,
  has:{temp:s.has_aht20||s.has_bmp280,hum:!!s.has_aht20,press:!!s.has_bmp280,ens:!!s.has_ens160,dir:!!s.has_as5600,lux:!!s.has_bh1750}};
}
const NS='<span class="miss">sem sensor</span>';
const set=(id,v,ok)=>{$(id).innerHTML=ok?esc(v):NS};
const luxT=l=>l<10?'noite':l<1000?'nublado / sombra':l<10000?'claro':l<50000?'sol':'sol forte';
function show(d){
 last=d;
 $('t').textContent=f(d.temperature);
 set('h',f(d.humidity,0),d.has.hum);set('p',f(d.pressure),d.has.press);$('dp').textContent=f(d.dew);
 $('ws').textContent=f(d.wind_speed);$('wg').textContent=f(d.wind_gust);$('gmax').textContent=f(d.gust_day);
 if(d.has.dir&&d.wind_direction!=null){const wd=d.wind_direction;$('wd').textContent=DIRS[Math.round(wd/22.5)%16]+' · '+f(wd,0)+'°';$('needle').style.transform=`rotate(${wd}deg)`}else{$('wd').innerHTML=NS}
 $('rh').textContent=f(d.hourly_rain_mm,2);$('rd').textContent=f(d.daily_rain_mm,2);$('rt').textContent=f(d.total_rain_mm,2);
 $('rainCard').classList.toggle('on',d.is_raining);$('rb').textContent=d.is_raining?'Chovendo':'Sem chuva';
 if(d.has.ens&&d.aqi){const q=Math.min(5,Math.max(1,d.aqi|0));$('aqiTxt').textContent=`Índice ${q} · ${AQI[q-1]}`;[...$('aqiBar').children].forEach((x,i)=>x.style.background=i<q?AQC[q-1]:'')}
 else{$('aqiTxt').innerHTML=d.has.ens?'Aquecendo o sensor…':NS;[...$('aqiBar').children].forEach(x=>x.style.background='')}
 set('tv',f(d.tvoc,0),d.has.ens);set('co',f(d.eco2,0),d.has.ens);
 if(d.has.lux){$('lx').textContent=f(d.lux,0);$('lxTxt').textContent=luxT(d.lux);$('sol').textContent=f(d.solar,0)}else{$('lx').innerHTML=NS;$('lxTxt').textContent='--';$('sol').textContent='--'}
 $('rs').textContent=isNaN(d.rssi)?'--':d.rssi+' dBm';$('up').textContent=upT(d.uptime);$('hp').textContent=d.heap?f(d.heap/1024)+' KB':'--';$('clk').textContent=d.time&&d.time.length>15?d.time.slice(11,16):'--';
 $('upd').textContent=(d.has.temp?'':'Sensor de temperatura não encontrado · ')+'Atualizado às '+new Date().toLocaleTimeString('pt-BR');
 track(d);renderExt();forecast(d);
 live.push({...d,_t:Date.now()});if(live.length>120)live.shift();if(page==='painel')draw();
}
const upT=s=>{if(!s)return '--';const m=/(?:(\d+)d, )?(\d+):(\d+):(\d+)/.exec(s);if(!m)return s;return (m[1]?+m[1]+'d ':'')+(+m[2])+'h '+(+m[3])+'min'};

// ---------- extremos ----------
const EXT={temperature:['Temperatura','°C',1],humidity:['Umidade','%',0],pressure:['Pressão','hPa',1],wind_speed:['Vento','km/h',1,1],wind_gust:['Rajada','km/h',1,1],lux:['Luminosidade','lux',0],eco2:['eCO2','ppm',0],tvoc:['TVOC','ppb',0]};
const dayKey=t=>{const d=new Date(t??Date.now());return d.getFullYear()+'-'+(d.getMonth()+1)+'-'+d.getDate()};
let ext={day:dayKey(),v:{}};
function addExt(k,n,t){if(n==null||isNaN(n))return;const e=ext.v[k]||(ext.v[k]={min:n,minT:t,max:n,maxT:t});if(n<e.min){e.min=n;e.minT=t}if(n>e.max){e.max=n;e.maxT=t}}
function track(d){if(ext.day!==dayKey())ext={day:dayKey(),v:{}};const t=Date.now();for(const k in EXT)addExt(k,d[k],t)}
function renderExt(){
 const v=ext.v,T=v.temperature,d=last||{};
 const mx=d.temp_max!=null?d.temp_max:T&&T.max,mn=d.temp_min!=null?d.temp_min:T&&T.min;
 $('tmm').innerHTML=mx!=null?`<span>Máx. hoje <b>${f(mx)} °C</b>${T&&Math.abs(T.max-mx)<.15?' às '+hm(T.maxT):''}</span><span>Mín. hoje <b>${f(mn)} °C</b>${T&&Math.abs(T.min-mn)<.15?' às '+hm(T.minT):''}</span>`:'<span>Máx. hoje --</span><span>Mín. hoje --</span>';
 $('exg').innerHTML=Object.entries(EXT).filter(([k])=>v[k]).map(([k,[n,u,c,onlyMax]])=>{const e=v[k];
  return `<div class="ex"><p>${n} · ${u}</p><div class="up"><span>Máx. <b>${f(e.max,c)}</b></span><small>${hm(e.maxT)}</small></div>${onlyMax?'':`<div class="dn"><span>Mín. <b>${f(e.min,c)}</b></span><small>${hm(e.minT)}</small></div>`}</div>`}).join('')||'<p class="note" style="margin:0">Aguardando leituras…</p>';
}

// ---------- histórico guardado na estação ----------
let H={fine:[],coarse:[]},hRange='24h',hVar='temperature',ts=[];
const HV={temperature:['Temperatura','°C',1],humidity:['Umidade','%',0],pressure:['Pressão','hPa',1],wind_gust:['Rajada','km/h',1],rain:['Chuva','mm',1]};
async function loadHistory(){
 try{const r=await api('/api/history');if(!r.ok)throw 0;const j=await r.json(),now=Date.now();
  H.fine=(j.fine||[]).map(a=>({t:now-a[0]*1000,temperature:a[1],humidity:a[2],pressure:a[3],wind_speed:a[4],wind_gust:a[5],wind_direction:a[6],lux:a[7],total_rain_mm:a[8],aqi:a[9]}));
  H.coarse=(j.coarse||[]).map(a=>({t:now-a[0]*1000,temperature:a[1],tmin:a[2],tmax:a[3],humidity:a[4],pressure:a[5],wind_speed:a[6],wind_gust:a[7],wind_direction:a[8],lux:a[9],total_rain_mm:a[10]}));
  H.ok=true;
 }catch(e){H.ok=false}
 const firstFine=H.fine.length?H.fine[0].t:Infinity;
 ts=H.coarse.filter(p=>p.t<firstFine).concat(H.fine).filter(p=>p.pressure!=null).map(p=>({t:p.t,p:p.pressure,wd:p.wind_direction}));
 const today=dayKey();for(const p of H.fine){if(dayKey(p.t)!==today)continue;for(const k in EXT)addExt(k,p[k],p.t)}
 renderExt();if(last)forecast(last);drawHist();
}
function histSeries(){
 const now=Date.now(),src=hRange==='24h'?H.fine:H.coarse.concat(H.fine.filter(p=>!H.coarse.length||p.t>H.coarse[H.coarse.length-1].t)),span=hRange==='24h'?864e5:7*864e5,pts=src.filter(p=>p.t>=now-span);
 if(hVar!=='rain')return pts.filter(p=>p[hVar]!=null).map(p=>[p.t,p[hVar]]);
 const out=[];let acc=0,prev=null;for(const p of pts){if(p.total_rain_mm==null)continue;if(prev!=null&&p.total_rain_mm>=prev)acc+=p.total_rain_mm-prev;prev=p.total_rain_mm;out.push([p.t,+acc.toFixed(2)])}return out;
}
function dailyRows(){
 const days={},src=H.coarse.length?H.coarse.concat(H.fine.filter(p=>p.t>H.coarse[H.coarse.length-1].t)):H.fine;let prev=null;
 for(const p of src){const k=new Date(p.t).toLocaleDateString('sv-SE'),r=days[k]||(days[k]={rain:0});
  const hi=p.tmax??p.temperature,lo=p.tmin??p.temperature;
  if(hi!=null)r.t_max=Math.max(r.t_max??-99,hi);if(lo!=null)r.t_min=Math.min(r.t_min??99,lo);
  if(p.wind_gust!=null)r.gust=Math.max(r.gust||0,p.wind_gust);
  if(p.total_rain_mm!=null){if(prev!=null&&p.total_rain_mm>=prev)r.rain+=p.total_rain_mm-prev;prev=p.total_rain_mm}}
 return days;
}
function drawHist(){
 const s=$('hcv'),W=s.clientWidth||600,Ht=220,P=40,v=histSeries(),[nm,un,c]=HV[hVar];
 $('hTitle').textContent='Histórico · '+nm+(hVar==='rain'?' acumulada':'');
 if(v.length<2){s.setAttribute('viewBox',`0 0 ${W} ${Ht}`);s.innerHTML=`<text x="${W/2}" y="110" text-anchor="middle" fill="var(--mute)" font-size="14">Ainda sem dados suficientes neste período</text>`}else{
 const t0=v[0][0],t1=v[v.length-1][0];let lo=Math.min(...v.map(x=>x[1])),hi=Math.max(...v.map(x=>x[1]));if(hi-lo<1){lo-=.5;hi+=.5}
 const x=t=>P+(t-t0)/(t1-t0||1)*(W-P-8),y=n=>Ht-26-(n-lo)/(hi-lo)*(Ht-46);
 const line=v.map(p=>x(p[0]).toFixed(1)+','+y(p[1]).toFixed(1)).join(' ');
 const fmtT=t=>hRange==='24h'?hm(t):new Date(t).toLocaleDateString('pt-BR',{weekday:'short',day:'2-digit'});
 s.setAttribute('viewBox',`0 0 ${W} ${Ht}`);
 s.innerHTML=[lo,(lo+hi)/2,hi].map(n=>`<line x1="${P}" x2="${W-8}" y1="${y(n)}" y2="${y(n)}" stroke="var(--line)"/><text x="${P-6}" y="${y(n)+4}" text-anchor="end" font-size="12" fill="var(--mute)">${f(n,c)}</text>`).join('')+
  `<polygon points="${x(t0)},${Ht-26} ${line} ${x(t1)},${Ht-26}" fill="var(--sky)" opacity=".14"/><polyline points="${line}" fill="none" stroke="var(--sky)" stroke-width="2" stroke-linejoin="round"/>`+
  `<text x="${P}" y="${Ht-6}" font-size="12" fill="var(--mute)">${fmtT(t0)}</text><text x="${W-8}" y="${Ht-6}" font-size="12" fill="var(--mute)" text-anchor="end">${fmtT(t1)} · ${un}</text>`}
 const D=dailyRows(),dk=Object.keys(D).sort().reverse().slice(0,7);
 $('dayRows').innerHTML=dk.map(k=>{const r=D[k],d=new Date(k+'T12:00');return `<tr><td>${d.toLocaleDateString('pt-BR',{weekday:'short',day:'2-digit',month:'2-digit'})}</td><td class="mx">${f(r.t_max)}</td><td class="mn">${f(r.t_min)}</td><td>${f(r.gust)}</td><td>${f(r.rain)}</td></tr>`}).join('')||'<tr><td colspan="5">Sem dias registrados ainda</td></tr>';
 const span=H.fine.length?Math.round((Date.now()-H.fine[0].t)/36e5*10)/10:0;
 $('hnote').textContent=H.ok===false?'Não foi possível ler o histórico da estação.':`Guardado na memória da estação: 24 h a cada 5 min e 7 dias a cada 30 min (agora com ${f(span,1)} h). Recomeça do zero se a estação reiniciar.`;
}
$('htabs').innerHTML=[['24h','24 h'],['7d','7 dias']].map(([k,n])=>`<button type="button" data-k="${k}" aria-pressed="${k===hRange}">${n}</button>`).join('');
$('hvars').innerHTML=Object.entries(HV).map(([k,[n]])=>`<button type="button" data-k="${k}" aria-pressed="${k===hVar}">${n}</button>`).join('');
$('htabs').onclick=e=>{const b=e.target.closest('button');if(!b)return;hRange=b.dataset.k;for(const x of $('htabs').children)x.setAttribute('aria-pressed',x===b);drawHist()};
$('hvars').onclick=e=>{const b=e.target.closest('button');if(!b)return;hVar=b.dataset.k;for(const x of $('hvars').children)x.setAttribute('aria-pressed',x===b);drawHist()};

// ---------- tendência, Zambretti e alertas ----------
const at=ms=>{let best=null,bd=25*60e3;for(const s of ts){const dd=Math.abs(s.t-ms);if(dd<bd){bd=dd;best=s}}return best};
const tide=ms=>{const d=new Date(ms),h=d.getHours()+d.getMinutes()/60;return 1.2*Math.cos(2*Math.PI*(h-10)/12)};
const southerly=w=>w>=112.5&&w<=247.5,northerly=w=>w>=337.5||w<=67.5;
const FALL=['Tempo firme','Tempo bom','Bom, ficando instável','Razoável, pancadas mais tarde','Pancadas, ficando mais instável','Instável, chuva mais tarde','Chuva às vezes, piorando','Muito instável, chuva','Tempestade, muita chuva'];
const STEADY=['Tempo firme','Tempo bom','Bom, possíveis pancadas','Razoável, pancadas prováveis','Pancadas com aberturas de sol','Variável, alguma chuva','Instável, chuva às vezes','Chuva frequente','Muito instável, chuva','Tempestade, muita chuva'];
const RISE=['Tempo firme','Tempo bom','Melhorando','Razoável, melhorando','Razoável, pancadas no início','Pancadas no início, depois melhora','Variável, melhorando','Bem instável, abrindo depois','Instável, provável melhora','Instável, curtos períodos de sol','Muito instável, às vezes melhor','Tempestade, possível melhora','Tempestade, muita chuva'];
function zambretti(P,d3,wd){
 let z,list,base;
 if(d3<=-1.6){z=127-0.12*P;list=FALL;base=1}else if(d3>=1.6){z=185-0.16*P;list=RISE;base=20}else{z=144-0.13*P;list=STEADY;base=10}
 z=Math.round(z);if(wd!=null){if(southerly(wd))z+=1;else if(northerly(wd))z-=1}
 const i=Math.min(list.length-1,Math.max(0,z-base));return {txt:list[i],sev:i/(list.length-1)};
}
function forecast(d){
 const now=Date.now(),al=[];let d3=null;
 if(d.pressure==null){$('fcx').textContent='Sem sensor de pressão';$('fcx').className='fcx';$('fcs').textContent='A previsão usa o BMP280. Ligue o sensor para ativar.';$('d3').textContent='--';$('d24').textContent='--'}
 else{
  const p3=at(now-3*3600e3),p24=at(now-24*3600e3),p6=at(now-6*3600e3),P=d.pressure,wd=d.wind_direction;
  if(p3){d3=(P-p3.p)-(tide(now)-tide(p3.t));
   const z=zambretti(P,d3,wd);$('fcx').textContent=z.txt;$('fcx').className='fcx '+(z.sev>.6?'bad':z.sev>.3?'warn':'ok');
   $('fcs').textContent='Previsão pelo método de Zambretti para as próximas 6–12 h · '+(d3<=-1.6?'pressão caindo':d3>=1.6?'pressão subindo':'pressão estável');
   $('d3').textContent=(d3>0?'▲ +':d3<0?'▼ ':'● ')+f(d3)+' hPa';
  }else{const have=ts.length?Math.round((now-ts[0].t)/60e3):0;
   $('fcx').textContent='Coletando dados…';$('fcx').className='fcx';$('fcs').textContent=`A tendência precisa de 3 h de histórico na estação (${have} min até agora)`;$('d3').textContent='--'}
  $('d24').textContent=p24?((P-p24.p>0?'▲ +':'▼ ')+f(P-p24.p)+' hPa'):'--';
  if(d3!=null){
   if(d3<=-3.5)al.push(['bad','Risco de temporal','Pressão caindo forte: '+f(d3)+' hPa em 3 h.']);
   else if(d3<=-1.5&&wd!=null&&(southerly(wd)||(p6&&p6.wd!=null&&northerly(p6.wd)&&southerly(wd))))al.push(['warn','Frente fria provável','Pressão em queda e vento virando para o sul.']);
   else if(d3<=-1)al.push(['warn','Tempo piorando aos poucos','Pressão em queda lenta.']);
   if(d3>=2&&p6&&p3&&(p3.p-p6.p)<-1)al.push(['ok','Melhora a caminho','A pressão voltou a subir depois da queda.']);
  }
 }
 if(d.temperature!=null&&d.dew!=null){const sp=d.temperature-d.dew;if(sp<2.5)al.push(['warn','Ar quase saturado','Temperatura a '+f(sp)+' °C do ponto de orvalho: nuvens baixas e chuva prováveis.'])}
 const r=live.filter(x=>now-x._t<=15*60e3);
 if(r.length>2){const t0=r[0].temperature,l0=r[0].lux;
  if(t0!=null&&d.temperature!=null&&t0-d.temperature>=3&&d.wind_gust>=35)al.push(['bad','Frente de rajada agora','Queda brusca de temperatura com rajada forte: temporal chegando.']);
  if(l0!=null&&d.lux!=null&&l0>10000&&d.lux<l0*.3)al.push(['warn','Nuvem densa chegando','A luminosidade caiu mais de 70% em poucos minutos.'])}
 if(d.wind_gust>=50)al.push(['bad','Rajadas fortes','Rajada de '+f(d.wind_gust)+' km/h.']);
 if(d.is_raining)al.push(['warn','Chovendo','Pluviômetro registrando chuva.']);
 $('alerts').innerHTML=al.length?al.map(([c,t,x])=>`<li class="${c}"><b>${t}</b>${x}</li>`).join(''):'<li class="ok"><b>Sem alertas</b>Nenhum sinal de mudança brusca no momento.</li>';
 drawSpark();
}
function drawSpark(){
 const s=$('spk'),W=s.clientWidth||400,H2=90,now=Date.now(),pts=ts.filter(x=>now-x.t<=24*3600e3);
 if(pts.length<2){s.innerHTML='';return}
 let lo=Math.min(...pts.map(x=>x.p)),hi=Math.max(...pts.map(x=>x.p));if(hi-lo<2){const m=(hi+lo)/2;lo=m-1;hi=m+1}
 const x=t=>4+(t-(now-24*3600e3))/(24*3600e3)*(W-8),y=p=>H2-18-(p-lo)/(hi-lo)*(H2-30);
 s.setAttribute('viewBox',`0 0 ${W} ${H2}`);
 s.innerHTML=`<polyline points="${pts.map(q=>x(q.t).toFixed(1)+','+y(q.p).toFixed(1)).join(' ')}" fill="none" stroke="var(--sky)" stroke-width="2"/><circle cx="${x(pts[pts.length-1].t)}" cy="${y(pts[pts.length-1].p)}" r="4" fill="var(--acc)"/><text x="4" y="${H2-3}" font-size="12" fill="var(--mute)">24 h atrás</text><text x="${W-4}" y="${H2-3}" font-size="12" fill="var(--mute)" text-anchor="end">agora · ${f(lo,0)}–${f(hi,0)} hPa</text>`;
}

// ---------- mar: ondas e maré (Open-Meteo Marine) ----------
let sea=null;
async function loadSea(){
 const u=`https://marine-api.open-meteo.com/v1/marine?latitude=${PREF.lat}&longitude=${PREF.lon}&hourly=wave_height,wave_period,wave_direction,swell_wave_height,swell_wave_period,swell_wave_direction,sea_level_height_msl,sea_surface_temperature&timezone=America%2FSao_Paulo&forecast_days=3&past_days=1`;
 try{const r=await fetch(u);if(!r.ok)throw 0;const j=await r.json(),h=j.hourly;
  sea={t:h.time.map(s=>new Date(s).getTime()),wh:h.wave_height,wp:h.wave_period,wd:h.wave_direction,sh:h.swell_wave_height,sp:h.swell_wave_period,sd:h.swell_wave_direction,sl:h.sea_level_height_msl,sst:h.sea_surface_temperature};
  renderSea();
 }catch(e){$('seaSrc').textContent='Sem acesso à internet agora: ondas e maré aparecem quando a rede voltar.';if(!sea)$('tnext').innerHTML='<div><span>A curva da maré vem da internet (Open-Meteo). Aparece quando a rede voltar.</span></div>'}
}
const nearestIdx=ms=>{let b=0,bd=Infinity;sea.t.forEach((t,i)=>{const d=Math.abs(t-ms);if(d<bd){bd=d;b=i}});return b};
function tideExtrema(){
 const ex=[];for(let i=1;i<sea.sl.length-1;i++){const a=sea.sl[i-1],b=sea.sl[i],c=sea.sl[i+1];if(a==null||b==null||c==null)continue;
  if((b>a&&b>=c)||(b<a&&b<=c)){const den=a-2*b+c,off=den?(a-c)/(2*den):0;ex.push({t:sea.t[i]+off*3600e3,h:b-(a-c)*off/4,hi:b>a})}}
 return ex;
}
function renderSea(){
 if(!sea)return;const i=nearestIdx(Date.now());
 $('wh').textContent=f(sea.wh[i]);$('wp').textContent=f(sea.wp[i],0);
 const wd=+sea.wd[i]||0;$('wdir').textContent=DIRS[Math.round(wd/22.5)%16];$('warrow').style.transform=`rotate(${wd}deg)`;
 $('sw').textContent=sea.sh[i]!=null?`${f(sea.sh[i])} m · ${f(sea.sp[i],0)} s · ${DIRS[Math.round((+sea.sd[i]||0)/22.5)%16]}`:'--';
 $('sst').textContent=f(sea.sst[i]);
 $('seaSrc').textContent='Ondas e maré: Open-Meteo Marine · modelo, não substitui a tábua de marés da Marinha';
 drawWaves();drawTide();
}
function drawWaves(){
 const s=$('wsp'),W=s.clientWidth||300,H2=70,now=Date.now(),idx=sea.t.map((t,i)=>i).filter(i=>sea.t[i]>=now-3600e3&&sea.wh[i]!=null);
 if(idx.length<2){s.innerHTML='';return}
 const hi=Math.max(...idx.map(i=>sea.wh[i]),0.5),bw=(W-8)/idx.length;
 s.setAttribute('viewBox',`0 0 ${W} ${H2}`);
 s.innerHTML=idx.map((i,k)=>{const h=sea.wh[i]/hi*(H2-22);return `<rect x="${4+k*bw}" y="${H2-14-h}" width="${Math.max(1,bw-1)}" height="${h}" fill="var(--sky)" opacity="${k?0.45:1}"/>`}).join('')+
 `<text x="4" y="${H2-2}" font-size="11" fill="var(--mute)">agora</text><text x="${W-4}" y="${H2-2}" font-size="11" fill="var(--mute)" text-anchor="end">+${Math.round(idx.length/24)} dias · máx. ${f(hi)} m</text>`;
}
function drawTide(){
 const s=$('tide'),W=s.clientWidth||400,H2=170,now=Date.now(),a=now-3*3600e3,b=now+21*3600e3;
 const pts=sea.t.map((t,i)=>[t,sea.sl[i]]).filter(([t,h])=>t>=a-3600e3&&t<=b+3600e3&&h!=null);
 if(pts.length<3){s.innerHTML='';$('tnext').innerHTML='';return}
 let lo=Math.min(...pts.map(p=>p[1])),hi=Math.max(...pts.map(p=>p[1]));if(hi-lo<.2){lo-=.1;hi+=.1}
 const x=t=>8+(t-a)/(b-a)*(W-16),y=h=>H2-30-(h-lo)/(hi-lo)*(H2-60);
 const line=pts.map(p=>x(p[0]).toFixed(1)+','+y(p[1]).toFixed(1)).join(' ');
 const all=tideExtrema(),ex=all.filter(e=>e.t>=a&&e.t<=b);
 s.setAttribute('viewBox',`0 0 ${W} ${H2}`);
 s.innerHTML=`<polygon points="${x(pts[0][0])},${H2-30} ${line} ${x(pts[pts.length-1][0])},${H2-30}" fill="var(--sky)" opacity=".15"/><polyline points="${line}" fill="none" stroke="var(--sky)" stroke-width="2.5"/>`+
  `<line x1="${x(now)}" x2="${x(now)}" y1="14" y2="${H2-30}" stroke="var(--acc)" stroke-width="2"/><text x="${x(now)}" y="${H2-10}" font-size="11" text-anchor="middle" fill="var(--acc)">agora</text>`+
  ex.map(e=>`<circle cx="${x(e.t)}" cy="${y(e.h)}" r="4" fill="${e.hi?'var(--sky)':'var(--mute)'}"/><text x="${x(e.t)}" y="${e.hi?y(e.h)-10:y(e.h)+18}" font-size="11" text-anchor="middle" fill="var(--ink)">${hm(e.t)}</text>`).join('')+
  `<text x="8" y="${H2-10}" font-size="11" fill="var(--mute)">${hm(a)}</text><text x="${W-8}" y="${H2-10}" font-size="11" fill="var(--mute)" text-anchor="end">${hm(b)}</text>`;
 const nx=all.filter(e=>e.t>now),nh=nx.find(e=>e.hi),nl=nx.find(e=>!e.hi),ci=nearestIdx(now),cur=sea.sl[ci],nxt=sea.sl[Math.min(sea.sl.length-1,ci+1)];
 $('tnext').innerHTML=`<div><b>${nxt>cur?'Enchendo ▲':'Vazando ▼'}</b><span>Agora</span></div>`+(nh?`<div><b>${hm(nh.t)}</b><span>Próxima maré alta</span></div>`:'')+(nl?`<div><b>${hm(nl.t)}</b><span>Próxima maré baixa</span></div>`:'');
}

// ---------- gráfico das últimas leituras ----------
const SER={temperature:['Temperatura','°C'],humidity:['Umidade','%'],pressure:['Pressão','hPa'],wind_speed:['Vento','km/h'],lux:['Luz','lux']};let cur='temperature';
$('tabs').innerHTML=Object.entries(SER).map(([k,[n]])=>`<button type="button" data-k="${k}" aria-pressed="${k===cur}">${n}</button>`).join('');
$('tabs').onclick=e=>{const b=e.target.closest('button');if(!b)return;cur=b.dataset.k;for(const x of $('tabs').children)x.setAttribute('aria-pressed',x===b);draw()};
function draw(){
 const s=$('cv'),W=s.clientWidth||600,Ht=220,P=36;$('chTitle').textContent=SER[cur][0]+' · últimas leituras';
 const v=live.map(x=>x[cur]).filter(x=>x!=null&&!isNaN(x));s.setAttribute('viewBox',`0 0 ${W} ${Ht}`);
 if(v.length<2){s.innerHTML=`<text x="${W/2}" y="${Ht/2}" text-anchor="middle" fill="var(--mute)" font-size="14">${last&&v.length===0?'Sem leituras deste sensor':'Aguardando leituras…'}</text>`;return}
 let lo=Math.min(...v),hi=Math.max(...v);if(hi-lo<1){lo-=.5;hi+=.5}
 const x=i=>P+i*(W-P-8)/(v.length-1),y=n=>Ht-24-(n-lo)/(hi-lo)*(Ht-44),pts=v.map((n,i)=>x(i).toFixed(1)+','+y(n).toFixed(1)).join(' ');
 s.innerHTML=[lo,(lo+hi)/2,hi].map(n=>`<line x1="${P}" x2="${W-8}" y1="${y(n)}" y2="${y(n)}" stroke="var(--line)"/><text x="${P-6}" y="${y(n)+4}" text-anchor="end" font-size="12" fill="var(--mute)">${f(n,cur==='lux'?0:1)}</text>`).join('')+
 `<polygon points="${x(0)},${Ht-24} ${pts} ${x(v.length-1)},${Ht-24}" fill="var(--sky)" opacity=".14"/><polyline points="${pts}" fill="none" stroke="var(--sky)" stroke-width="2.5" stroke-linejoin="round"/>`+
 `<circle cx="${x(v.length-1)}" cy="${y(v[v.length-1])}" r="5" fill="var(--acc)"/><text x="${W-8}" y="${Ht-6}" text-anchor="end" font-size="12" fill="var(--mute)">${SER[cur][1]} · ${v.length} leituras</text>`;
}
$('ticks').innerHTML=Array.from({length:36},(_,i)=>{const a=i*10*Math.PI/180,r1=i%9?100:94;return `<line x1="${120+Math.sin(a)*r1}" y1="${120-Math.cos(a)*r1}" x2="${120+Math.sin(a)*108}" y2="${120-Math.cos(a)*108}" stroke="var(--mute)" stroke-width="${i%9?1:2}"/>`}).join('');
new ResizeObserver(()=>{if(page==='painel'){draw();drawHist();drawSpark();if(sea){drawWaves();drawTide()}}}).observe(document.body);

// ---------- configurações (mesmos campos do firmware) ----------
const TZ=[];for(let z=-12;z<=12;z++)TZ.push([String(z),'UTC'+(z<0?'−':'+')+String(Math.abs(z)).padStart(2,'0')+':00'+(z===-3?' (Brasília)':z===0?' (Londres)':z===1?' (Europa Central)':'')]);
const SENS=[['temp','Temperatura e orvalho'],['hum','Umidade'],['press','Pressão'],['wind','Vento'],['rain','Chuva']];
// [id, caminho no JSON, tipo, rótulo, extras]  tipos: t texto · i inteiro · n decimal · b liga/desliga · s lista · p senha · k chave (vazio mantém)
const SECS=[
 ['Geral','Nome, fuso horário e unidades.',[
  ['c_host','hostname','t','Nome na rede',{hint:'Usado em http://nome.local e no tópico MQTT'}],
  ['c_tz','tz_off','s','Fuso horário',{opts:TZ,cast:'i'}],
  ['c_dst','use_dst','s','Horário de verão',{opts:[['false','Desligado'],['true','Ligado (+1 h)']],cast:'b'}],
  ['c_units','use_imperial','s','Unidades do MQTT e serviços',{opts:[['false','Métrico (°C, km/h, mm, hPa)'],['true','Imperial (°F, mph, pol, inHg)']],cast:'b',hint:'Este painel mostra sempre em métrico'}],
 ]],
 ['Pluviômetro','Sensor hall A3144 na báscula.',[
  ['c_pin','pin','i','GPIO do sensor',{min:0,max:39}],
  ['c_cal','calibration','n','Chuva por báscula (mm)',{step:.0001,min:0,hint:'Calibre com 6 ml por lado da báscula'}],
  ['c_deb','debounce','i','Filtro de repique (ms)',{min:0}],
 ],'<div class="fl"><label>Contador de chuva</label><div><button class="btn" type="button" id="rainReset">Zerar chuva total</button></div></div>'],
 ['Sensores I²C','Temperatura, umidade, pressão, ar, luz e biruta.',[
  ['c_sda','sda','i','Pino SDA',{min:0,max:39}],
  ['c_scl','scl','i','Pino SCL',{min:0,max:39}],
  ['c_clk','i2c_clk','s','Velocidade do barramento',{opts:[['50','50 kHz (cabo longo)'],['100','100 kHz (padrão)'],['400','400 kHz (rápido)']],cast:'i'}],
  ['c_alt','altitude','i','Altitude (m)',{min:0,max:9000,hint:'Para corrigir a pressão ao nível do mar'}],
  ['c_toff','t_offset','n','Correção de temperatura (°C)',{step:.1,min:-20,max:20}],
  ['c_hoff','h_offset','n','Correção de umidade (%)',{step:.1,min:-50,max:50}],
  ['c_poff','p_offset','n','Correção de pressão (hPa)',{step:.1,min:-100,max:100}],
  ['c_sint','sens_int','i','Leitura dos sensores a cada (s)',{min:1,max:60}],
 ]],
 ['Anemômetro e biruta','Velocidade pelo sensor hall, direção pelo AS5600.',[
  ['c_wpin','w_pin','i','GPIO do anemômetro',{min:0,max:39}],
  ['c_wrad','w_rad','i','Raio do braço (mm)',{min:1,max:1000,hint:'Do centro do eixo ao centro da concha',def:80}],
  ['c_wmag','w_mag','i','Número de ímãs',{min:1,max:100,def:1}],
  ['c_wfac','w_fac','n','Fator aerodinâmico',{step:.1,min:.1,max:10,def:3}],
  ['c_wdeb','w_deb','i','Filtro de repique (ms)',{min:0}],
  ['c_wint','w_spd_int','i','Amostra de velocidade a cada (s)',{min:1,max:60,def:2}],
  ['c_wsavg','w_spd_avg','i','Suavização da velocidade (amostras)',{min:1,max:60,def:5}],
  ['c_wdavg','w_dir_avg','i','Suavização da direção (amostras)',{min:1,max:60,def:5}],
  ['c_wdoff','w_dir_off','i','Correção do Norte (°)',{min:0,max:359,btn:['calN','Calibrar Norte']}],
  ['c_wrst','w_rst_hr','i','Hora de zerar rajada e máx./mín.',{min:0,max:23,def:0,hint:'0 = meia-noite'}],
 ],'<div class="fl"><label>Fator calculado (km/h por Hz)</label><div><b id="wcal">--</b><div class="formula">K = 7,2 × π × raio(m) × fator ÷ ímãs. Com 2 ímãs, a medição fica duas vezes mais fina.</div></div></div>'],
 ['Luminosidade','BH1750 atrás da cúpula de PETG.',[
  ['c_lux','lux_cal','n','Fator de transmissão (0,01 a 1)',{step:.0001,min:.01,max:1}],
 ],'<div class="fl"><label>Calibração guiada<small>1) sem a cúpula, sob luz constante · 2) com a cúpula, na mesma luz</small></label><div class="inl"><button class="btn" type="button" id="luxA">1. Ler sem cúpula</button><button class="btn" type="button" id="luxB" disabled>2. Ler com cúpula</button><span class="msg" id="luxMsg"></span></div></div>'],
 ['Rede','Deixe o DHCP ligado para o roteador dar o IP sozinho.',[
  ['c_dhcp','dhcp','b','Usar DHCP (IP automático)'],
  ['c_ip','ip','t','IP fixo'],['c_gw','gw','t','Gateway'],['c_nm','nm','t','Máscara'],
  ['c_dns1','dns_p','t','DNS primário'],['c_dns2','dns_s','t','DNS secundário'],
  ['c_ntp','ntp','t','Servidor de hora (NTP)'],
  ['c_crash','crash_opt','b','Enviar relatório de travamento ao autor',{hint:'Sem dados pessoais'}],
 ]],
 ['MQTT','Envio para o broker (Home Assistant ou nuvem). Deixe o servidor vazio para não usar.',[
  ['c_mq','mqtt','t','Servidor'],['c_mport','m_port','i','Porta'],
  ['c_muser','m_user','t','Usuário'],['c_mpass','m_pass','p','Senha'],
  ['c_mint','mqtt_int','i','Publicar a cada (s)',{min:5,max:3600}],
  ['c_mdec','mqtt_dec','s','Casas decimais',{opts:[['0','0'],['1','1'],['2','2'],['3','3']],cast:'i'}],
 ]],
];
const SVC=[
 ['wunderground','Weather Underground',[['station_id','t','ID da estação'],['station_key','k','Chave da estação']],60,60],
 ['windy','Windy Stations',[['station_id','t','ID da estação'],['station_key','k','Senha da estação']],300,300],
 ['pwsweather','PWSWeather',[['station_id','t','ID da estação'],['station_key','k','Chave de API']],60,60],
 ['weathercloud','Weathercloud',[['station_id','t','ID do aparelho (WID)'],['station_key','k','Chave do aparelho']],600,600,'A conta grátis aceita envio a cada 10 min.'],
 ['cwop','CWOP / APRS-IS',[['station_id','t','ID CWOP / indicativo'],['passcode','k','Senha APRS-IS'],['latitude','n','Latitude'],['longitude','n','Longitude'],['server','t','Servidor',{def:'cwop.aprs.net'}],['port','i','Porta',{def:14580}]],300,300,'Para ID não radioamador, a senha costuma ser -1.'],
 ['awekas','AWEKAS',[['username','t','Usuário'],['password','k','Senha'],['latitude','n','Latitude'],['longitude','n','Longitude']],300,300,'O envio do AWEKAS é sem criptografia.'],
 ['wow_be','WOW-BE (Bélgica)',[['station_id','t','ID do local'],['station_key','k','Chave de autenticação']],300,60],
];
let CFG=null;
const FIELDS=[];
const g=(o,p)=>p.split('.').reduce((a,k)=>a==null?a:a[k],o);
const sp=(o,p,v)=>{const ks=p.split('.');let a=o;ks.slice(0,-1).forEach(k=>a=a[k]??(a[k]={}));a[ks[ks.length-1]]=v};
function fieldHTML([id,path,type,label,x]){
 x=x||{};FIELDS.push({id,path,type,x});
 const at=(x.min!=null?` min="${x.min}"`:'')+(x.max!=null?` max="${x.max}"`:'')+(x.step!=null?` step="${x.step}"`:'');
 let inp;
 if(type==='b')inp=`<input type="checkbox" id="${id}">`;
 else if(type==='s')inp=`<select id="${id}">${x.opts.map(([v,n])=>`<option value="${v}">${esc(n)}</option>`).join('')}</select>`;
 else if(type==='i'||type==='n')inp=`<input type="number" id="${id}"${at}${type==='n'&&x.step==null?' step="any"':''}>`;
 else if(type==='p'||type==='k')inp=`<input type="password" id="${id}" autocomplete="new-password"${type==='k'?' placeholder="Vazio mantém a atual"':''}>`;
 else inp=`<input type="text" id="${id}" autocomplete="off">`;
 if(x.btn)inp=`<div class="inl">${inp}<button class="btn" type="button" id="${x.btn[0]}">${x.btn[1]}</button></div>`;
 return `<div class="fl"><label for="${id}">${esc(label)}${x.hint?`<small>${esc(x.hint)}</small>`:''}</label>${inp}</div>`;
}
function buildForm(){
 FIELDS.length=0;let h='';
 for(const [t,desc,fs,extra] of SECS)h+=`<div class="card"><h2>${t}</h2><p class="desc">${desc}</p>${fs.map(fieldHTML).join('')}${extra||''}</div>`;
 h+=`<div class="card"><h2>Serviços de meteorologia</h2><p class="desc">Envio direto para redes de estações na internet, independente do MQTT. Em chaves e senhas, deixe vazio para manter a salva.</p>`+
  SVC.map(([k,name,fs,idef,imin,note])=>{const b='weather_services.'+k+'.',p='w_'+k+'_';
   return `<details class="svc" id="d_${k}"><summary>${name} <em id="${p}st"></em></summary>${note?`<p class="desc" style="margin:8px 0 0">${note}</p>`:''}`+
   fieldHTML([p+'on',b+'enabled','b','Ativado'])+fs.map(([kk,tt,ll,xx])=>fieldHTML([p+kk,b+kk,tt,ll,Object.assign({step:tt==='n'?.00001:undefined},xx||{})])).join('')+
   fieldHTML([p+'int',b+'interval','i','Enviar a cada (s)',{min:imin,max:3600,def:idef}])+
   `<div class="fl"><label>Dados enviados</label><div class="chk">${SENS.map(([sk,sn])=>{FIELDS.push({id:p+'s_'+sk,path:b+'sensors.'+sk,type:'b',x:{deftrue:1}});return `<label><input type="checkbox" id="${p}s_${sk}"> ${sn}</label>`}).join('')}</div></div>`+
   `<button class="btn" type="button" data-test="${k}">Testar envio</button></details>`}).join('')+`</div>`;
 $('cfgSecs').innerHTML=h;
 ['c_wrad','c_wmag','c_wfac'].forEach(i=>$(i).addEventListener('input',wcal));
 $('c_dhcp').addEventListener('change',dhcp);
 $('calN').onclick=calNorth;$('luxA').onclick=()=>luxCal(1);$('luxB').onclick=()=>luxCal(2);$('rainReset').onclick=rainReset;
 $('cfgSecs').querySelectorAll('[data-test]').forEach(b=>b.onclick=()=>testSvc(b.dataset.test));
}
function wcal(){const r=parseFloat($('c_wrad').value)||80,m=parseInt($('c_wmag').value)||1,k=parseFloat($('c_wfac').value)||3;$('wcal').textContent=f(7.2*Math.PI*(r/1000)*k/m,4)}
function dhcp(){const on=$('c_dhcp').checked;['c_ip','c_gw','c_nm','c_dns1','c_dns2'].forEach(i=>$(i).disabled=on)}
async function loadConfig(){
 try{const r=await api('/api/config');if(!r.ok)throw 0;CFG=await r.json()}catch(e){$('cfgSecs').innerHTML='<div class="card">Não foi possível ler as configurações. Recarregue a página.</div>';return}
 buildForm();
 for(const F of FIELDS){const el=$(F.id),v=g(CFG,F.path);
  if(F.type==='k'){el.value='';continue}
  if(F.type==='b'){el.checked=F.x.deftrue?v!==false:!!v;continue}
  const val=v==null||v===''?(F.x.def??''):v;el.value=F.type==='s'?String(val):val;
 }
 if(CFG.crash_opt===undefined)$('c_crash').checked=true;
 // O firmware informa dhcp=false com o IP 192.168.1.150 quando nunca houve IP fixo salvo.
 // Se o IP real da estação for outro, ela está usando DHCP: marca a caixa para não salvar um IP errado.
 try{const st=raw||await (await api('/api/status')).json();if(!CFG.dhcp&&st&&st.ip&&st.ip!==CFG.ip){$('c_dhcp').checked=true;$('c_ip').value=st.ip}}catch(e){}
 for(const [k] of SVC){const on=g(CFG,'weather_services.'+k+'.enabled');$('w_'+k+'_st').textContent=on?'ativado':''}
 wcal();dhcp();wires(CFG);$('iFw').textContent=CFG.fw_version||'--';$('iHost').textContent=CFG.hostname||'--';
}
$('cfgForm').addEventListener('submit',async e=>{
 e.preventDefault();if(!CFG)return;
 const out={ui_compact:!!CFG.ui_compact};
 for(const F of FIELDS){const el=$(F.id);let v;
  if(F.type==='b')v=el.checked;
  else if(F.type==='i')v=parseInt(el.value);
  else if(F.type==='n')v=parseFloat(el.value);
  else if(F.type==='s')v=F.x.cast==='i'?parseInt(el.value):F.x.cast==='b'?el.value==='true':el.value;
  else v=el.value;
  if(typeof v==='number'&&isNaN(v))v=F.x.def??null;
  sp(out,F.path,v);
 }
 const b=$('saveBtn'),m=$('saveMsg');b.disabled=true;m.className='msg';m.textContent='Salvando…';
 try{const r=await api('/api/save_config',{method:'POST',headers:{'Content-Type':'application/json'},body:JSON.stringify(out)});if(!r.ok)throw 0;
  m.className='msg ok';m.textContent='Salvo. A estação está reiniciando; a página recarrega em 10 s.';setTimeout(()=>location.reload(),10000)}
 catch(err){m.className='msg err';m.textContent='Erro ao salvar. Confira os campos e tente de novo.';b.disabled=false}
});
async function postJ(u){const r=await api(u,{method:'POST'});let j={};try{j=await r.json()}catch(e){}if(!r.ok||j.status==='error')throw new Error(j.message||'falhou');return j}
const EN={'AS5600 sensor not detected':'sensor AS5600 não encontrado','BH1750 sensor not detected':'sensor BH1750 não encontrado','Unfiltered reference reading is missing or too low':'falta a leitura sem cúpula ou a luz está fraca demais'};
const tr=m=>EN[m]||m;
async function calNorth(){if(!confirm('Aponte a biruta para o NORTE e segure firme. Calibrar agora?'))return;
 try{const j=await postJ('/api/calibrate_north');$('c_wdoff').value=j.offset;alert('Norte calibrado. Nova correção: '+j.offset+'°')}catch(e){alert('Não foi possível calibrar: '+tr(e.message))}}
async function luxCal(step){const m=$('luxMsg');m.className='msg';m.textContent='Lendo…';
 try{if(step===1){const j=await postJ('/api/calibrate_lux_unfiltered');m.className='msg ok';m.textContent=`Referência: ${f(j.unfiltered_lux,0)} lux. Coloque a cúpula e faça o passo 2.`;$('luxB').disabled=false}
  else{const j=await postJ('/api/calibrate_lux_filtered');$('c_lux').value=(+j.factor).toFixed(4);m.className='msg ok';m.textContent=`Calibrado: a cúpula deixa passar ${f(j.transmission_pct,1)}%. Clique em Salvar.`}}
 catch(e){m.className='msg err';m.textContent='Erro: '+tr(e.message)}}
async function rainReset(){if(!confirm('Zerar o contador de chuva total e o histórico de 24 h de chuva?'))return;await api('/api/clear_counters',{method:'POST'});poll()}
async function testSvc(k){try{const r=await api('/api/weather_services/test?service='+encodeURIComponent(k),{method:'POST'}),j=await r.json();alert(r.ok?'Envio de teste agendado. Veja o resultado no Console em alguns segundos.':(j.message||'Não foi possível testar.'))}catch(e){alert('Não foi possível testar o envio.')}}

// ---------- manutenção ----------
$('otaBtn').onclick=()=>{
 const file=$('otaFile').files[0],m=$('otaMsg'),pg=$('otaProg'),bar=pg.firstElementChild;
 if(!file){m.className='msg err';m.textContent='Escolha o arquivo .bin primeiro.';return}
 if(!confirm('Gravar o firmware "'+file.name+'" na estação?'))return;
 const fd=new FormData();fd.append('update',file);const x=new XMLHttpRequest();
 pg.style.display='block';m.className='msg';m.textContent='Enviando…';$('otaBtn').disabled=true;
 x.open('POST','/api/ota');
 x.upload.onprogress=e=>{if(e.lengthComputable){const p=e.loaded/e.total*100;bar.style.width=p+'%';m.textContent='Enviando: '+p.toFixed(0)+'%'}};
 x.onload=()=>{if(x.status===200&&/OK/.test(x.responseText)){m.className='msg ok';m.textContent='Atualizado! A estação está reiniciando; a página recarrega em 15 s.';setTimeout(()=>location.reload(),15000)}else{m.className='msg err';m.textContent='A atualização falhou. Nada foi alterado; tente de novo.';$('otaBtn').disabled=false}};
 x.onerror=()=>{m.className='msg err';m.textContent='A conexão caiu durante o envio. Tente de novo.';$('otaBtn').disabled=false};
 x.send(fd);
};
$('bkBtn').onclick=async()=>{try{const r=await api('/api/backup'),d=await r.json();delete d.fw_version;const a=document.createElement('a');a.href=URL.createObjectURL(new Blob([JSON.stringify(d,null,2)],{type:'application/json'}));a.download=(d.hostname||'estacao')+'_config_'+new Date().toISOString().slice(0,10)+'.json';document.body.appendChild(a);a.click();a.remove()}catch(e){alert('Erro ao baixar a cópia.')}};
$('rsBtn').onclick=()=>$('rsFile').click();
$('rsFile').onchange=e=>{const file=e.target.files[0];if(!file)return;const rd=new FileReader();rd.onload=async()=>{let c;try{c=JSON.parse(rd.result)}catch(err){alert('Arquivo inválido.');return}
 if(!confirm('Restaurar as configurações deste arquivo? As atuais serão substituídas e a estação reinicia.'))return;
 try{const r=await api('/api/save_config',{method:'POST',headers:{'Content-Type':'application/json'},body:JSON.stringify(c)});if(!r.ok)throw 0;alert('Configurações restauradas. A estação está reiniciando.');setTimeout(()=>location.reload(),10000)}catch(err){alert('Erro ao restaurar.')}};rd.readAsText(file);e.target.value=''};
$('rbBtn').onclick=async()=>{if(!confirm('Reiniciar a estação agora?'))return;try{await api('/api/reboot',{method:'POST'})}catch(e){}status('off','Reiniciando…');setTimeout(()=>location.reload(),8000)};
$('frBtn').onclick=async()=>{if(!confirm('ATENÇÃO: isso apaga TODAS as configurações, inclusive o Wi-Fi. A estação volta a criar a rede WeatherStation_Setup. Continuar?'))return;if(!confirm('Tem certeza? Não dá para desfazer.'))return;try{await api('/api/factory_reset',{method:'POST'})}catch(e){}alert('Restaurada. Conecte na rede WeatherStation_Setup para configurar de novo.')};

// ---------- console ----------
let logLen=-1;
async function loadLogs(){try{const r=await api('/api/logs'),l=await r.json(),el=$('log'),txt=(l&&l.length)?l.join('\n'):'Registro vazio.';
 if(txt.length!==logLen){const end=el.scrollTop+el.clientHeight>=el.scrollHeight-50;el.textContent=txt;logLen=txt.length;if(end)el.scrollTop=el.scrollHeight}}catch(e){}}
$('cmdForm').onsubmit=async e=>{e.preventDefault();const c=$('cmd').value.trim();if(!c)return;$('cmd').value='';const el=$('log');el.textContent+='\n> '+c+'\n';el.scrollTop=el.scrollHeight;
 try{const r=await api('/api/command?cmd='+encodeURIComponent(c),{method:'POST'}),t=await r.text();if(t)el.textContent+=t+'\n';el.scrollTop=el.scrollHeight}catch(err){}setTimeout(loadLogs,400)};
$('logClr').onclick=async()=>{if(!confirm('Apagar o registro guardado na estação?'))return;await api('/api/command?cmd=clear_logs',{method:'POST'});$('log').textContent='';logLen=0};

// ---------- informações ----------
function info(s){
 const S=[['AHT20 / AHT21','Temperatura e umidade','0x38',s.has_aht20],['BMP280','Pressão e temperatura','0x76 / 0x77',s.has_bmp280],['ENS160','Qualidade do ar','0x52 / 0x53',s.has_ens160],['AS5600','Direção do vento','0x36',s.has_as5600],['BH1750','Luminosidade','0x23',s.has_bh1750]];
 $('snsRows').innerHTML=S.map(([n,d,a,on])=>`<tr><td><b>${n}</b><br><span style="color:var(--mute);font-size:13px">${d}</span></td><td><code>${a}</code></td><td class="${on?'on-l':'off-l'}">${on?'Funcionando':'Não encontrado'}</td></tr>`).join('');
 $('iSsid').textContent=s.ssid||'--';$('iRssi').textContent=s.rssi||'--';$('iIp').textContent=s.ip||'--';$('iUp').textContent=upT(s.uptime);
 $('iTips').textContent=s.tips??'--';$('iVcc').textContent=s.vcc?f(s.vcc,2)+' V':'--';$('iHeap').textContent=s.heap?f(s.heap/1024)+' KB':'--';
 if(s.fw_version&&$('iFw').textContent==='--')$('iFw').textContent=s.fw_version;
}
function wires(c){
 const R=[['Barramento I²C · SDA',c.sda,'SDA de todos os sensores I²C (abrigo, BH1750, AS5600)'],['Barramento I²C · SCL',c.scl,'SCL de todos os sensores I²C'],['Pluviômetro',c.pin,'Saída do sensor hall A3144 (pull-up interno)'],['Anemômetro',c.w_pin,'Saída do sensor hall A3144 (sem resistor externo)'],['Luz de status',2,'LED vermelho do topo, com resistor de 220 Ω'],['Alimentação dos sensores I²C','3V3','VCC do abrigo, BH1750, AS5600 e ENS160'],['Alimentação dos sensores hall','5V','VCC dos dois A3144'],['Terra','GND','GND de todos os sensores']];
 $('wireRows').innerHTML=R.map(([n,p,d])=>`<tr><td>${n}</td><td><b>${typeof p==='number'?'GPIO '+p+' (D'+p+')':p}</b></td><td style="color:var(--mute)">${d}</td></tr>`).join('');
}

// ---------- início ----------
go();poll();setInterval(poll,3000);
loadHistory();setInterval(loadHistory,5*60e3);
loadSea();setInterval(loadSea,30*60e3);setInterval(()=>sea&&renderSea(),5*60e3);
api('/api/config').then(r=>r.json()).then(c=>{if(!CFG){wires(c);$('iFw').textContent=c.fw_version||'--';$('iHost').textContent=c.hostname||'--'}}).catch(()=>{});
})();
</script>
</body>
</html>
)uihtml";
