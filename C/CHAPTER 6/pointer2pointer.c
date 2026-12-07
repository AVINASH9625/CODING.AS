#include <stdio.h>
int main() {
        int i=10;
        int* j= &i;
        int** k= &j;
        printf("Value of i: %d\n", i);
        printf("Address of i: %u\n", (unsigned int)&i);
        printf("Value of j: %d\n", *j);
        printf("Address of j: %u\n", (unsigned int)j);
        printf("Value of k: %d\n", **k);
        printf("Address of k: %u\n", (unsigned int)k);

    return 0;
}