#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
int main(void) {
    int first;
    printf("Enter the first number of the range: ");
    scanf("%d", &first);
    getchar();
    
    int last;
    printf("Enter the last number of the range: ");
    scanf("%d", &last);
    getchar();

    //Total the integers from first through last and print the sum.
    int total = 0;
    int i = first;
    while (i <= last) {
        //Add i to total
        total += i;
        //Increment i
        i++;
    }
    printf("The sum of the numbers from %d to %d is %d \n", first, last, total);
    return 0;
}