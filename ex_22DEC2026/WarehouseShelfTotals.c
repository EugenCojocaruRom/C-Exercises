#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int r, c;
    printf("Enter the number of rows: ");
    scanf("%d", &r);
    printf("Enter the number of columns: ");
    scanf("%d", &c);
    int boxes[20][20];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &boxes[i][j]);
        }
    }

    // Print row totals (shelves)
    for (int i = 0; i < r; i++) {
        int rowSum = 0;
        for (int j = 0; j < c; j++) {
            rowSum += boxes[i][j];
        }
        printf("Total per row: %d%s\n", rowSum, (i < r - 1) ? " " : "\n");
    }

    // Print column totals (sections)
    for (int j = 0; j < c; j++) {
        int colSum = 0;
        for (int i = 0; i < r; i++) {
            colSum += boxes[i][j];
        }
        printf("Total per column: %d%s\n", colSum, (j < c - 1) ? " " : "\n");
    }
    return 0;
}
