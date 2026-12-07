#include <stdio.h>
#include <string.h>

int main() {
        char str[]="Ifmmp-!Xpsme";
        int len = strlen(str);
        for(int i=0; i < len; i++){
                str[i]=str[i]-1;
        }
        printf("Decrypted string: %s\n", str);
    return 0;
}