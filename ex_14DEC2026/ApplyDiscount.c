#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
int main(void) {
    int price;
    printf("Enter the price: ");
    scanf("%d", &price);
    getchar();
    int percentage;
    printf("Enter the discount percentage (%%): ");
    scanf("%d", &percentage);
    getchar();

    //Calculate the whole-coin discount, subtract it and print the final price
    int discount = (price * percentage) / 100;
    int final_price = price - discount;
    printf("Final price (with discount): %d\n", final_price);
    return 0;
}