#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int r, c;
    printf("Enter the number of rows: ");
    scanf("%d", &r);
    printf("Enter the number of seats: ");
    scanf("%d", &c);
    int seats[20][20];
    for (int i = 0; i < r; i++) {
        printf(" Row %d:\n", i+1);
        for (int j = 0; j < c; j++) {
            printf("Enter 1 for free seat or 0 for occupied seat: ");
            scanf("%d", &seats[i][j]);
        }
    }

    //Count the free seats in all and find the row with the most of them
    int total_free = 0;
    int max_free = -1;
    int best_row = 1;

    for (int i = 0; i < r; i++) {
        int row_free = 0;
        for (int j = 0; j < c; j++) {
            if (seats[i][j] == 0) {
                row_free++;
            }
        }
        total_free += row_free;

        //Strictly greater (>) ensures the first row wins ties
        if (row_free > max_free) {
            max_free = row_free;
            best_row = i + 1; //Convert 0-based index to 1-based row number
        }
    }

    printf("Total free seats: %d\nRow with most free seats: %d\n", total_free, best_row);

    return 0;
}
