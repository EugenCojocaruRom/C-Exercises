#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
int main(void) {
    int number;
    printf("Enter the number to multiply: ");
    scanf("%d", &number);
    getchar();
    int rows;
    printf("Enter the number to multiplications to perform (rows): ");
    scanf("%d", &rows);
    getchar();

    //Print the multiplication table, one row per line.
    for (int i = 1; i <= rows; i++) {
        int prod = number * i;
        printf("%d x %d = %d\n", number, i, prod);
    }
    return 0;
}