#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    long n;
    printf("Enter a number: ");
    scanf("%ld", &n);

    //Count the steps until n is 1
    int steps = 0;
    while (n != 1) {
        if (n % 2 == 0) {
            n /= 2;
            steps++;
        }
        else {
            n = 3 * n + 1;
            steps++;
        }
    }
    printf("%d\n", steps);
    return 0;
}
