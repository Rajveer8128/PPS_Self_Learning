#include <stdio.h>

/* Snippet A - Syntax errors fixed:
   1. Added semicolon at the end of "int temp"
   2. Included '&' address operator in scanf(&temp) */
int main() {
    int temp;
    printf("Enter today's temperature in Celsius: ");
    scanf("%d", &temp);
    printf("Recorded temperature: %d C\n", temp);
    return 0;
}

