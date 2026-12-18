#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

void swapElements(int arr[], int size, int index1, int index2) {
    //Ensure indices are within valid bounds before swapping
    if (index1 >= 0 && index1 < size && index2 >= 0 && index2 < size) {
        int temp = arr[index1];
        arr[index1] = arr[index2];
        arr[index2] = temp;
    }

    //Print the array
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) {
            printf(" ");
        }
    }
    printf("\n");
}

int main() {
    int size;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &size);

    int* arr = malloc(size * sizeof(int));
    if (arr == NULL) {
        return 1;
    }
    for (int i = 0; i < size; i++) {
        printf("Enter element: ");
        scanf("%d", &arr[i]);
    }

    int index1, index2;
    printf("Enter the index of the first element to swap: ");
    scanf("%d", &index1);
    printf("Enter the index of the second element to swap: ");
    scanf("%d", &index2);

    swapElements(arr, size, index1, index2);

    free(arr);
    return 0;
}