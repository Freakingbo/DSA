#include <stdio.h>
#define size 5

int arr[size];
int count = 0;

void insert (int element) {
    if (count == size) {
        printf("Array is Full");
    } else {
        arr[count] = element;
        count ++;
        printf("Element Inserted\n");
    }
}

void delete () {
    if (count == 0) {
        printf ("Array is empty");
    } else {
        printf ("deleted elements: %d\n", arr[count - 1]);
        count --;
    }
}

void traversal () {
    if (count == 0) {
        printf ("Array is empty ");
    } else {
        for (int i = 0; i < count; i++){
            printf("%d\n", arr[i]);
        }printf("\n");
    }
}

int main () {
    int choice, elemnet;

    while(1){
        printf("1.Insert 2.Delete 3.Traversal 4.Exit \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: printf("Enter Element: ");
                    scanf("%d", &elemnet);
                    insert(elemnet);
                    break;

            case 2: delete();
                    break;

            case 3: traversal();
                    break;

            case 4: return 0;

            default: printf("Invalid Selection");
        }
    }
}