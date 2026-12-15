#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdbool.h>

//Declare the functions
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
int divide(int a, int b, bool* valid);
int calculate(int a, int b, char operation, bool* valid);

int main() {
    int a, b;
    char op;

    while (scanf("%d %d %c", &a, &b, &op) == 3) {
        if (op == 'q') {
            break;
        }

        bool valid = true;
        int result = calculate(a, b, op, &valid);

        if (valid) {
            printf("%d\n", result);
        }
        else {
            printf("Invalid input\n");
        }
    }

    return 0;
}

//Call the functions
int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

int divide(int a, int b, bool* valid) {
    if (b == 0) {
        *valid = false;
        return 0;
    }
    return a / b;
}

int calculate(int a, int b, char operation, bool* valid) {
    switch (operation) {
    case '+':
        return add(a, b);
    case '-':
        return subtract(a, b);
    case '*':
        return multiply(a, b);
    case '/':
        return divide(a, b, valid);
    default:
        *valid = false;
        return 0;
    }
}