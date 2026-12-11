#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int number;
    printf("Enter a number from 1 to 999999999: ");
    scanf("%d", &number);

    //Reverse the digits and print the result
    int reversed = 0;
    while (number > 0) {
        int digit = number % 10;
        reversed = reversed * 10 + digit;
        number /= 10;
    }
    printf("Reversed: %d\n", reversed);

    return 0;
}
