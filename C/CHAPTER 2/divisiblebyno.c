#include <stdio.h>
int main() {
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    printf("The value of a%%97 is: %d\n", a%97);
    return 0;
}