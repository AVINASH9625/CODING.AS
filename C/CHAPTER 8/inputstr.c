#include <stdio.h>

int main() {
        char str[5];
        printf("Enter a string: ");
        fgets(str, sizeof(str), stdin);
        printf("The string is: %s\n", str);

    return 0;
}