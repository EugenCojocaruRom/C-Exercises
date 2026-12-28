#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    printf("Enter the number of sessions: ");
    scanf("%d", &n);
    int* minutes = malloc(n * sizeof(int));
    if (minutes == NULL) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        printf("Enter the number of minutes for session %d: ", i+1);
        scanf("%d", &minutes[i]);
    }

    //Print the total, then the longest session
    int total = 0;
    int max = minutes[0];
    for (int i = 0; i < n; i++) {
        total += minutes[i];
        if (minutes[i] > max) {
            max = minutes[i];
        }
    }

    printf("Total: %d\nLongest session: %d\n", total, max);

    free(minutes);
    return 0;
}
