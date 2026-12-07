#include <stdio.h>
int main() {
        int a=2;
        int* ptr= &a;
        printf("Value of a: %d\n", a);
        printf("Address of a: %p\n", &a);
        printf("Value of a: %u\n", *ptr);

    return 0;
}