#include <stdio.h>

void reverse(int arr[], int start, int end) {
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

void leftRotate(int arr[], int n, int k) {
    k = k % n;
    reverse(arr, 0, k - 1);
    reverse(arr, k, n - 1);
    reverse(arr, 0, n - 1);
}

void rightRotate(int arr[], int n, int k) {
    k = k % n;
    reverse(arr, n - k, n - 1);
    reverse(arr, 0, n - k - 1);
    reverse(arr, 0, n - 1);
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[100], n, k, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter rotation count (k): ");
    scanf("%d", &k);

    printf("Choose rotation:\n");
    printf("1. Left Rotation\n");
    printf("2. Right Rotation\n");
    scanf("%d", &choice);

    if (choice == 1) {
        leftRotate(arr, n, k);
        printf("Array after left rotation:\n");
    } else if (choice == 2) {
        rightRotate(arr, n, k);
        printf("Array after right rotation:\n");
    } else {
        printf("Invalid choice!\n");
        return 0;
    }

    printArray(arr, n);

    return 0;
}