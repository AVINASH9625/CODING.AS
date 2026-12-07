#include <stdio.h>

int main() {
        int array[5];
        for(int i=0; i<5; i++) {
            scanf("%d", &array[i]);
        }
        for(int i=0; i<5; i++) {
            printf("The value at index %d is %d\n ",i, array[i]);
        }

    return 0;
}