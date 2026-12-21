/*
 * 5. Design, Develop and Implement a menu driven C program for the
 * following operations on Circular Queue.
 * a) Insert an element into the Queue.
 * b) Delete an element from the Queue.
 * c) Demonstrate Overflow & Underflow.
 * d) Display Queue elements.
 * e) Exit.
 */

#include <stdio.h>
#include <stdlib.h>
#define MAX 4

char q[MAX];
int ins = 0, del = 0, count = 0;
char ele;
int j;

void qinsert()
{
    if (count == MAX)
    {
        printf("Queue is currently full");
        return;
    }
    printf("\n Enter the element to be inserted: ");
    scanf(" %c", &ele);
    q[ins++] = ele;
    if (ins == MAX)
        ins = 0;
    count++;
}

void qdelete()
{
    if (count == 0)
    {
        printf("\n Queue is currently Empty\n");
        return;
    }
    printf("Deleted element %c", q[del]);
    q[del++] = 0;

    if (del == MAX)
        del = 0;
    count--;
}

void display()
{
    if (count == 0)
    {
        printf("\n Queue is currently empty.\n");
        return;
    }
    j = del;
    printf("\n Queue elements are: \n");
    for (int i = 0; i < count; i++)
    {
        printf("\t %c", q[j++]);
        if (j == MAX)
            j = 0;
    }
}

int main()
{
    printf("-- Circular Queue Operations --");
    int ch = 0;
    for (;;)
    {
        printf("\n-- Menu --\n");
        printf("1. Insert\n2. Delete\n3. Display\n4. Exit \n");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1: qinsert();
                    break;

            case 2: qdelete();
                    break;

            case 3: display();
                    break;

            case 4: exit(0);

            default: printf("Invalid choice....");
        }
    }
    return 0;
}
