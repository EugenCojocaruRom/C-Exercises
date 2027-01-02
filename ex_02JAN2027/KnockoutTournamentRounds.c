#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter the number of players (2, 4, 8 or 16): ");
    scanf("%d", &n);
    int players[16];
    for (int i = 0; i < n; i++) {
        printf("Enter the skill value for player %d: ", i+1);
        scanf("%d", &players[i]);
    }

    //Play the rounds and print each round's winners
    while (n > 1) {
        int next_count = n / 2;
        for (int i = 0; i < next_count; i++) {
            int p1 = players[2 * i];
            int p2 = players[2 * i + 1];

            //First of the pair wins on a tie (>=)
            players[i] = (p1 >= p2) ? p1 : p2;

            if (i > 0) {
                printf(" ");
            }
            printf("Winner's skill value: %d /", players[i]);
        }
        printf("\n");
        n = next_count;
    }

    return 0;
}
