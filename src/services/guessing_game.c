#include "models/game_state.h"
#include "cli/ui.h"
#include "strlib/strlib.h"

str processAttempt(GameState *game, int attempt) {
    game->remainingAttempts--;
    if (attempt == game->generated) {
        game->won = true;
        return "Você venceu!";
    } 
    if (attempt > game->generated)
        return "Digite um número menor!\n";

    return "Digite um número maior!\n";
}
int getUsedAttempts(int remaing) {
    return MAX_ATTEMPTS - remaing; 
}