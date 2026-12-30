#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

#define MAXN 100
#define MAXM 100

int N, M;
int grid[MAXN][MAXM];

/**
 * Returns 1 if the cell at (r, c) is a peak, 0 otherwise.
 * A peak must be strictly greater than all existing neighbors.
 */
int is_peak(int r, int c) {
    //Define the relative positions of the 8 neighbors
    //(North, South, East, West, and the 4 diagonals).
    int dr[8] = { -1, -1, -1,  0, 0,  1, 1, 1 };
    int dc[8] = { -1,  0,  1, -1, 1, -1, 0, 1 };

    //Loop through each neighbor.
    //Before checking grid[nr][nc], ensure 
    //that nr and nc are within the bounds (0 to N-1 and 0 to M-1).
    //Relative positions of the 8 neighbors (dr, dc)
    for (int i = 0; i < 8; i++) {
        int nr = r + dr[i];
        int nc = c + dc[i];

        //Check bounds before accessing grid[nr][nc]
        if (nr >= 0 && nr < N && nc >= 0 && nc < M) {
            //If any valid neighbor is >= current cell, it's not a peak
            if (grid[nr][nc] >= grid[r][c]) {
                return 0;
            }
        }
    }
    return 1; //Placeholder
}

int main() {
    // Read dimensions
    if (scanf("%d %d", &N, &M) != 2) {
        return 1;
    }
    
    //Read the grid values from stdin using nested loops
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (scanf("%d", &grid[i][j]) != 1) {
                return 1;
            }
        }
    }

    //Use two arrays peak_r[MAXN*MAXM] and peak_c[MAXN*MAXM] to store the results before printing.
    int peak_r[MAXN * MAXM];
    int peak_c[MAXN * MAXM];
    int count = 0;

    //Iterate over every cell (i, j) in row-major order
    //If is_peak(i, j) is true, store the coordinates
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (is_peak(i, j)) {
                peak_r[count] = i;
                peak_c[count] = j;
                count++;
            }
        }
    }

    // Print the total count of peaks
    printf("%d\n", count);

    // Print each stored (row, col) pair
    for (int i = 0; i < count; i++) {
        printf("%d %d\n", peak_r[i], peak_c[i]);
    }
    return 0;
}