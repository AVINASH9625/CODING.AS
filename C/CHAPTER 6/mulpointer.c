#include <stdio.h>
void mul30(int* ptr) {
    *ptr = (*ptr) * 30;
}

int main() {
    int a = 2;
    printf("Value of a: %d\n", a);
    mul30(&a);
    printf("Value of a after multiplication: %d\n", a);
        

    return 0;
}