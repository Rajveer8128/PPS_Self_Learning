#include <stdio.h>

/* Snippet B - Logical error fixed:
   "attendance = 75" assigns 75 instead of checking eligibility.
   Changed to "attendance >= 75" for proper comparison. */
int main() {
    int attendance = 68;
    printf("Verifying exam eligibility...\n");
    if (attendance >= 75) {
        printf("Eligible for final exam.\n");
    } else {
        printf("Not eligible due to low attendance.\n");
    }
    return 0;
}
