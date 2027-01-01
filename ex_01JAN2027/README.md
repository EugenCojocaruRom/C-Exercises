EX\_01JAN - Busiest Hour at the Food Truck

A food truck logs the hour (0 to 23) of every order. Read the number of orders n (at least 1), then a line of n hours separated by spaces.



Print the hour with the most orders and how many there were, separated by a space. On a tie, print the earliest hour.



Hints:

Keep one counter for each of the 24 hours.

An array int count\[24] = {0}; and count\[hours\[i]]++ does the counting; then find the first largest counter.

