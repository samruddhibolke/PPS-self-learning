
#include <stdio.h>

/* Snippet A - Syntax errors fixed:
   1. Added missing semicolon after int age.
   2. Added & before age in scanf()
*/

int main() {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Your age is %d\n", age);

    return 0;
}

