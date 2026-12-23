#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

float findAverage(int arr[], int size) {
    if (size <= 0) {
        return 0.0f;
    }

    long long sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    return (float)sum / size;
}

int main() {
    int size;
    printf("Enter the number of elements in the array: ");
    if (scanf("%d", &size) != 1 || size <= 0) {
        printf("Please enter a valid positive number.\n");
        return 1;
    }

    int* numbers = (int*)malloc((size_t)size * sizeof(int));
    if (numbers == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < size; i++) {
        printf("Enter element %d: ", i + 1);
        if (scanf("%d", &numbers[i]) != 1) {
            printf("Invalid input.\n");
            free(numbers);
            return 1;
        }
    }

    float average = findAverage(numbers, size);
    printf("Average: %.2f\n", average);

    free(numbers);
    return 0;
}
