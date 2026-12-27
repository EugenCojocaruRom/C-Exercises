#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter the number of students: ");
    scanf("%d", &n);
    int scores[30];
    for (int i = 0; i < n; i++) {
        printf("Enter the score for student %d: ", i+1);
        scanf("%d", &scores[i]);
    }

    int sum = 0;
    float avg = 0;
    for (int i = 0; i < n; i++) {
        sum += scores[i];
    }
    avg = (double)sum / n;
    printf("\nClass average score: %.2f", avg);
    return 0;
}
