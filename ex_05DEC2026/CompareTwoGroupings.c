#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
int main(void) {
    int a;
    printf("Enter the first number: ");
    scanf("%d", &a);
    getchar();
    int b;
    printf("Enter the second number: ");
    scanf("%d", &b);
    getchar();
    int c;
    printf("Enter the third number: ");
    scanf("%d", &c);
    getchar();

    //Print the two expressions, one result per line
    int result_1 = a + b * c;
    int result_2 = (a + b) * c;
    printf("Result of expression 'a + b * c': %d\n", result_1);
    printf("Result of expression '(a + b) * c': %d", result_2);
    return 0;
}
