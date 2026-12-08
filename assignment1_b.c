
#include <stdio.h>

/* Snippet B - Logical error fixed:
   1. Replaced = with >= in the if condition.
   2. Now students scoring 40 or above will pass.
*/

int main() {
    int marks = 35;

    printf("Checking student result...\n");

    if (marks >= 40) {
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }

    return 0;
}

