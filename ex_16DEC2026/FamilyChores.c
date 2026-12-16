#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int n, day;
    char names[6][32];
    printf("How many members in the family? (2-6) ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter name: ");
        scanf("%31s", names[i]);
    }
    printf("Enter the number days (at least 1): ");
    scanf("%d", &day);

    //Print the name for that day
    printf("%s will be doing the dishes.\n", names[(day - 1) % n]);
    return 0;
}