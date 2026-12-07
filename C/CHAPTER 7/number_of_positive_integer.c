#include <stdio.h>
int count_positive_integers(int arr[], int size) {
        int count = 0;
        for(int i=0; i<size; i++) {
                if(arr[i] > 0) {
                        count++;
                }
        }
        return count;
    }

int main() {
    int arr[5] = {1, 2, 3, -4, 5};
    printf("The number of positive integers in the array is: %d\n", count_positive_integers(arr, 5));
        

    return 0;
}