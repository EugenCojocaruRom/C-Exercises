#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of panels: ");
    scanf("%d", &n);

    //Draw the fence, then print the number of posts
    //Print the first post
    printf("|");
    for (int i = 1; i <= n; i++) {
        //Print a panel and a post
        printf("-|");
    }
    printf("\n");
    printf("Posts needed for the fence: %d", n + 1);

    return 0;
}