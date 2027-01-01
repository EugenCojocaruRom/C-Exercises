#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter the number of orders: ");
    scanf("%d", &n);
    int hours[200];
    for (int i = 0; i < n; i++) {
        printf("Enter the hour for order %d: ", i+1);
        scanf("%d", &hours[i]);
    }

    //Count the orders per hour and print the busiest hour and its count
    int count[24] = { 0 };
    for (int i = 0; i < n; i++) {
        count[hours[i]]++;
    }

    int best_hour = 0;
    for (int h = 1; h < 24; h++) {
        if (count[h] > count[best_hour]) {
            best_hour = h;
        }
    }

    printf("Best hour: %d\nMost orders: %d\n", best_hour, count[best_hour]);

    return 0;
}