#include <models/game_state.h>

GameState newGame(int generated) {
    GameState instance = {
        .remainingAttempts = MAX_ATTEMPTS,
        .generated = generated,
        .won = false
    };
    return instance;
}