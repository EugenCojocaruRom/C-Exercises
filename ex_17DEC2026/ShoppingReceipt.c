#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int count;
    printf("Enter the number of items: ");
    scanf("%d", &count);

    int price;
    int highest_price = 0;
    int total = 0;
    for (int i = 0; i < count; i++) {
        printf("Enter a price: ");
        scanf("%d", &price);
        if (price > highest_price) {
            highest_price = price;
        }
        total += price;
    }
    printf("--------------------\n");
    printf("Items: %d\n", count);
    printf("Total: %d\n", total);
    printf("Most expensive item: %d\n", highest_price);

    return 0;
}
