#include "cli/ui.h"

#include <stdio.h>

void clearScreen(void) {
    printf("\033[2J\033[H");
};

void welcomeTitle(void) {
    puts("==============================");
    puts("       Jogo de adivinhação    ");
    puts("==============================");
}

void promptMessage(void) {
    printf("> ");
}