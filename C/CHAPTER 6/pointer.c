#include <stdio.h>
int main() {
        int i=5;
        int* j= &i;
        printf("Value of i: %d\n", i);
        printf("Address of i: %u\n", (unsigned int)&i);
        printf("Value of j: %d\n", *j);
        printf("Address of j: %u\n", (unsigned int)j);

    return 0;
}