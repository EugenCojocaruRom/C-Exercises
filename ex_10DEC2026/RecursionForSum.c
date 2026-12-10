#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//Declare the sumToN function
int sumToN(int n) {
    if (n <= 1) {
        return 1;
    }
    return n + sumToN(n - 1);
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Sum of numbers from 1 to %d: %d", n, sumToN(n));
    return 0;
}