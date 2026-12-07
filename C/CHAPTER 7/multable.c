#include <stdio.h>

int main() {
        int arr[10];
        for(int i=0; i<10; i++) {
                arr[i] = i+1;
        }
        for(int i=0; i<10; i++) {
                printf("The value of 5X%d = %d\n", arr[i], 5 * arr[i]);
        }

    return 0;
}