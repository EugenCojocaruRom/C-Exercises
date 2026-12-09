#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//Declare functions
int isPrime(int number) {
    if (number < 2) {
        return 0;
    }
    for (int i = 2; i <= number / i; i++) {
        if (number % i == 0) {
            return 0;
        }
    }
    return 1;
}

int sumOfPrimes(int start, int end) {
    int sumPrimes = 0;
    for (int j = start; j <= end; j++) {
        if (isPrime(j)) {
            sumPrimes += j;
        }
    }
    return sumPrimes;
}

int main() {

    //Read the numbers and call the summing function
    int num1, num2;
    printf("Enter the first number: ");
    if (scanf("%d", &num1) != 1) {
        printf("Invalid input\n");
        return 0;
    }

    printf("Enter the second number: ");
    if (scanf("%d", &num2) != 1) {
        printf("Invalid input\n");
        return 0;
    }
    if ((num1 > 0 && num2 > 0) && (num1 < num2)) {
        int result = sumOfPrimes(num1, num2);
        printf("Sum of prime numbers from %d to %d: %d\n", num1, num2, result);
    }
    else {
        printf("Invalid input\n");
    }

    return 0;
}