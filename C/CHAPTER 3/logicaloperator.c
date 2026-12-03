#include <stdio.h>
int main() {
        int a = 1;
        int b = 0;
        printf("The value of %d and %d is: %d\n", a, b, a && b);
        printf("The value of %d and %d is: %d\n", a, b, a || b);
        printf("The value of %d and %d is: %d\n", a, b, !a);

    return 0;
}