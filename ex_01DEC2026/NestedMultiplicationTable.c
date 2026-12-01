#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    //Validate the value entered by the user
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("\n== Multiplication Table (1 to %d) ==\n", n);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            //int prod = i * j;
            printf("%4d ", i * j);
        }
        printf("\n");
    }

    return 0;
}