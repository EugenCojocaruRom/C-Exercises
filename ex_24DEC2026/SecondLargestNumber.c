#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

//Define findSecondLargest function
int findSecondLargest(int arr[], int size) {
    if (size < 2) {
        return arr[0];
    }

    int largest = arr[0];
    int secondLargest = arr[0];
    int hasSecond = 0; //0 means a second distinct value was not yet found

    for (int i = 1; i < size; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
            hasSecond = 1;
        }
        else if (arr[i] < largest) {
            if (!hasSecond || arr[i] > secondLargest) {
                secondLargest = arr[i];
                hasSecond = 1;
            }
        }
    }

    //If hasSecond is still 0, all elements were the same
    return secondLargest;
}

int main() {
    int size;
    printf("Enter array size: ");
    scanf("%d", &size);
    if (size <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int* numbers = (int*)malloc(size * sizeof(int));
    if (numbers == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    //Read array elements
    for (int i = 0; i < size; i++) {
        printf("Enter element %d: ", i+1);
        scanf("%d", &numbers[i]);
    }

    // Call your function and print the result
    int secondLargest = findSecondLargest(numbers, size);
    printf("\nSecond largest element in the array: %d\n", secondLargest);

    free(numbers);
    return 0;
}