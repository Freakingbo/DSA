#include <stdio.h>
#include <stdlib.h>

void twosum (int *arr, int size, int target) {
    for (int i = 0; i < size; i++){
        for (int j = 0; j < size; j++){
            if (arr[i] + arr[j] == target){
                printf("Indices: %d, %d\n", i, j);
                return;
            }
        }
    }
}

int main () {
    int arr[] = {2,7,11,15}, target = 9;
    int n = sizeof(arr)/sizeof(arr[0]);
    twosum (arr, n, target);
    return 0;
}