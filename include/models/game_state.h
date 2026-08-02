#ifndef MODELS_H
#define MODELS_H
#include <stdbool.h>

#define MAX_ATTEMPTS 6

typedef struct {
    int remainingAttempts;
    int generated;  
    bool won;
} GameState;

GameState newGame(int generated);
#endif