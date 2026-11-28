#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    printf("== Exercise 1 ==\n");
    int n, num, sum = 0;
    printf("Enter the number of numbers: ");
    //Read the first number (number of inputs to follow)
    scanf("%d", &n);

    //Loop to read 'n' numbers and calculate the sum
    for (int i = 0; i < n; i++) {
        printf("  Enter a number: ");
        scanf("%d", &num);
        sum += num;
    }
    //Print the result
    printf("Sum of numbers: %d\n", sum);

    printf("\n== Exercise 2 ==\n");
    int x;
    printf("Enter a number: ");
    scanf("%d", &x);

    //Print the odd numbers and how many there were
    int count = 0;
    for (int i = 1; i <= x; i += 2) {
        printf("%d\n", i);
        count++;
    }
    printf("Odd numbers: %d", count);

    return 0;
}