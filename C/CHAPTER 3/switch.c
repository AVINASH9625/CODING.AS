#include <stdio.h>
int main() {
        int a;
        printf("Enter a number: ");
        scanf("%d", &a);
        switch(a) {
            case 1:
                printf("You entered One\n");
                break;
            case 2:
                printf("You entered Two\n");
                break;
            case 3:
                printf("You entered Three\n");
                break;
            default:
                printf("You entered a number other than 1, 2, or 3\n");
        }


    return 0;
}