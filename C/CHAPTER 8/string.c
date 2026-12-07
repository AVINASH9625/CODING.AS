#include <stdio.h>

int main() {
        char string[]={'a','v','i','\0'};
        //char string[] = "avi"; Null character is automatically added at the end of the string
        for(int i=0; i<3; i++) {
                printf("Character is : %c\n", string[i]);
        }
        printf("The string is: %s\n", string);
        printf("The string is: %c\n", string[0]);

        
    return 0;
}