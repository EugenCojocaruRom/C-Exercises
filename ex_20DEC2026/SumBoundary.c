#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//Function to calculate the sum of boundary elements
int sumBoundary(int matrix[][100], int size) {
    
    if (size <= 0) {
        return 0;
    }
    if (size == 1) {
        return matrix[0][0];
    }

    int sum = 0;

    //Add first and last rows
    for (int j = 0; j < size; j++) {
        sum += matrix[0][j];            // Top row
        sum += matrix[size - 1][j];     // Bottom row
    }

    //Add first and last columns (excluding corners already counted)
    for (int i = 1; i < size - 1; i++) {
        sum += matrix[i][0];            // Left column
        sum += matrix[i][size - 1];     // Right column
    }

    return sum;
}

int main() {
    int size;
    printf("Enter the size of the matrix: ");
    scanf("%d", &size);

    int matrix[100][100];
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            printf("Enter matrix element: ");
            scanf("%d", &matrix[i][j]);
        }
    }

    int result = sumBoundary(matrix, size);
    printf("Sum: %d\n", result);

    return 0;
}