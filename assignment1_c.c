
#include <stdio.h>

/* Snippet C - Infinite loop fixed:
   1. Replaced count++ with count--.
   2. The count decreases after every iteration.
   3. The loop stops when count becomes 0.
*/

int main() {
    int count = 5;

    printf("Starting countdown:\n");

    while (count > 0) {
        printf("Count: %d\n", count);
        count--;
    }

    printf("Done!\n");

    return 0;
}

