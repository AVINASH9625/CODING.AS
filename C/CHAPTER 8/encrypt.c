#include <stdio.h>
#include <string.h>

int main() {
        char str[]="Avinash Sahani";
        for(int i=0;i<strlen(str);i++)
        {
                str[i]=str[i]+1;
        }
        printf("Encrypted string: %s\n", str);
    return 0;
}