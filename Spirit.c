/*
 * 9. Design, Develop and Implement a menu driven C program for
 * Tower of Hanoi using Recursion.
 * a) Solve Tower of Hanoi for n disks
 * b) Display total number of moves required
 * c) Exit
 *
 * Rules:
 * - Only one disk can be moved at a time
 * - A disk can only be placed on top of a larger disk (or empty rod)
 * - Move all n disks from source rod to destination rod using an
 *   auxiliary rod
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int moveCount = 0;

void hanoi(int n, char from, char aux, char to) {
    if (n == 0)
        return;
    hanoi(n - 1, from, to, aux);
    moveCount++;
    printf("Move disk %d from %c to %c\n", n, from, to);
    hanoi(n - 1, aux, from, to);
}

int main() {
    int ch, n;
    
    for (;;) {
        printf("\n Menu \n");
        printf("1 - Solve Tower of Hanoi \n2 - Display total moves \n3 - Exit \n");
        scanf("%d", &ch);

        switch (ch) {
            case 1: printf("Enter number of disks: ");
                    scanf("%d", &n);
                    moveCount = 0;
                    hanoi(n, 'A', 'B', 'C');
                    break;

            case 2: printf("Total moves required = %d\n", moveCount);
                    break;

            case 3: exit(0);

            default: printf("Invalid input");
                     break;
        }
    }
    return 0;
} 