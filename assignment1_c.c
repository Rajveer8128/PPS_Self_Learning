#include <stdio.h>

/* Snippet C - Infinite loop fixed:
   sec++ made sec increase endlessly so "sec > 0" never ended.
   Replaced with sec-- to count down to 0 properly. */
int main() {
    int sec = 3;
    printf("Launch sequence started:\n");
    while (sec > 0) {
        printf("T-minus %d...\n", sec);
        sec--;
    }
    printf("Liftoff!\n");
    return 0;
}
