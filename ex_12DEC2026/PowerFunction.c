#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//Declare power function
int power(int x, int n) {
    if (n == 0) {
        return 1;
    }
    return x * power(x, n - 1);
}

int main() {
    int x, n;
    printf("Enter the number: ");
    scanf("%d", &x);
    printf("Enter the power of the number: ");
    scanf("%d", &n);

    printf("Result: %d", power(x, n));
    return 0;
}