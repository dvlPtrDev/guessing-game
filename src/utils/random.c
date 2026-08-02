#include "utils/random.h" 

#include <time.h>
#include <stdlib.h>

void initRandomSeed() {
    srand(time(NULL));
}
int getRandomInt() {
    return MIN_NUMBER + rand() % MAX_NUMBER;
}