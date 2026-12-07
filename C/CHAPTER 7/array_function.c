#include <stdio.h>
void printarray(int arr[], int size) {
        for(int i=0; i<size; i++) {
                printf("%d ", arr[i]);
        }
        printf("\n");
}
void reversearray(int arr[], int size) {
        for(int i=0; i<size/2; i++) {
                int temp = arr[i];
                arr[i] = arr[size-i-1];
                arr[size-i-1] = temp;
        }
}

int main() {
        int arr[5] = {1, 2, 3, 4, 5};
        printf("The original array is:\n");
        printarray(arr, 5);
        reversearray(arr, 5);
        printf("The reversed array is:\n");
        printarray(arr, 5);
        

    return 0;
}