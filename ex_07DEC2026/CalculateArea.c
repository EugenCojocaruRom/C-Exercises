#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//Declare the calculateArea function
int calculateArea(int a, int b) {
    return a * b;
}

int main() {
    //Read variables
    int length;
    printf("Enter the length value: ");
    scanf("%d", &length);
    int width;
    printf("Enter the width value: ");
    scanf("%d", &width);

    //Call calculateArea and print the result
    int area = calculateArea(length, width);
    printf("Area: %d", area);

    return 0;
}