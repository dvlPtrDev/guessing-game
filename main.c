#include "cli/ui.h"
#include "models/game_state.h"
#include "utils/random.h"
#include "cli/input.h"
#include "services/guessing_game.h"

#include <stdio.h>

int main(void) {
    clearScreen();
    char playAgain;
    initRandomSeed();
    do {
        welcomeTitle();
        GameState game = newGame(getRandomInt());
        while(game.remainingAttempts > 0) {
            printf("Tentativas restantes: %i\n", game.remainingAttempts);
            printf("Digite um número (1-50): ");
            int attempt = getInt();
            if (attempt < MIN_NUMBER || attempt > MAX_NUMBER) {
                puts("Número inválido, digite um número entre 1 e 50");
                continue;
            }
            printf("%s\n", processAttempt(&game, attempt));
            if (game.won) {
                printf("Você venceu em %i tentativas\n", getUsedAttempts(game.remainingAttempts));
                break;
            }
        }
        if (!game.won) { 
            clearScreen();
            printf("Você perdeu! o número era: %i\n", game.generated);
        }
        puts("Tentar novamente? (s/n)");
        promptMessage();
        playAgain = getLowerChar();
        clearScreen();
    } while(playAgain == 's');
    return 0;
}