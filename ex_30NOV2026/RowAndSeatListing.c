#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
int main(void) {
    int rows;
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    getchar();

    int seats;
    printf("Enter the number of seats: ");
    scanf("%d", &seats);
    getchar();

    //Print every row and seat pair in the requested order.
    for (int r = 1; r <= rows; r++) {
        for (int s = 1; s <= seats; s++) {
            printf("Row %d | Seat %d\n", r, s);
        }
    }
    return 0;
}