// File: include/ui_history.h
// Histórico em memória para o painel personalizado (24 h a cada 5 min + 7 dias a cada 30 min).
#pragma once
#include <Arduino.h>

void ui_history_tick();      // chamar sempre no loop (barato: só trabalha 1x por segundo)
String ui_history_json();    // resposta de GET /api/history
