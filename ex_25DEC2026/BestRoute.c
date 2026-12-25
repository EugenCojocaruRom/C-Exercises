#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int n;
    int wall[20][20];
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    for (int r = 0; r < n; r++) {
        for (int c = 0; c <= r; c++) {
            printf("Enter element: ");
            scanf("%d", &wall[r][c]);
        }
    }

    //Work from the bottom row up and print the best total at the top
    for (int r = n - 2; r >= 0; r--) {
        for (int c = 0; c <= r; c++) {
            int belowLeft = wall[r + 1][c];
            int belowRight = wall[r + 1][c + 1];
            wall[r][c] += (belowLeft > belowRight) ? belowLeft : belowRight;
        }
    }

    printf("Best route: %d\n", wall[0][0]);
    return 0;
}
