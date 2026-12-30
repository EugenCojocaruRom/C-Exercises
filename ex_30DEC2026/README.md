EX\_30DEC - Peaks

Given a 2D grid of integer elevations representing a terrain map. A cell is called a peak if its value is strictly greater than all of its adjacent neighbors (up to 8: north, south, east, west, and the four diagonals). 



Rules

&#x20;- 8 Neighbors: You must check the north, south, east, west, and all four diagonals.

&#x20;- Boundary Cells: If a cell is on the edge or corner, it has fewer than 8 neighbors. It is still a peak if it is strictly greater than all of its existing neighbors.

&#x20;- Strictly Greater: If a neighbor has the same elevation as the current cell, the current cell is not a peak.



Input

&#x20;- Two integers N and M representing rows and columns.

&#x20;- An N\*M grid of integers



Output

&#x20;- An integer representing the total number of peaks.

&#x20;- The coordinates (row and column, 0‑indexed) of each peak, sorted first by row then by column.



For example for this input:

5 5

1 2 1 3 4

5 1 1 1 1

1 1 9 1 1

2 1 1 1 2

1 3 1 4 1



This is the output:

5

0 4

1 0

2 2

4 1

4 3



Explanation: The peaks occur at the following locations:



(0,4) with elevation 4: Greater than neighbors (3, 1, 1).

(1,0) with elevation 5: Greater than neighbors (1, 2, 1, 1, 1).

(2,2) with elevation 9: Greater than all 8 surrounding 1s.

(4,1) with elevation 3: Greater than neighbors (2, 1, 1, 1, 1).

(4,3) with elevation 4: Greater than neighbors (1, 1, 1, 2, 1).





