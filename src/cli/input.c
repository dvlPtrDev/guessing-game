#include "cli/input.h"

#include <stdio.h>
#include <ctype.h>

char getLowerChar() {
    char buf;
    scanf(" %c", &buf);
    return tolower(buf);
}
int getInt() {
    int buf;
    scanf("%i", &buf);
    return buf;
}