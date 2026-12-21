/*
 * 1. Develop a program in C for the following:
 * A menu driven program with the following functions
 * a) Create array of size n
 * b) Display array elements
 * c) Inserting elements to array
 * d) Deleting elements from array
 * e) Exit
 */

#include <stdio.h>
#include <stdlib.h>
#define SIZE 20

void insert(int arr[], int *n);
void delete(int arr[], int *n);
void display(int arr[], int n);

int main()
{
    int arr[SIZE], i, n, ch;
    printf("Enter initial size of array \n");
    scanf("%d", &n);

    printf("Enter array inputs\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (;;)
    {
        printf("\n Menu \n");
        printf("1 - Insert \n2 - Deletion \n3 - Display \n4 - Exit");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1: insert(arr, &n);
                    break;

            case 2: delete(arr, &n);
                    break;

            case 3: display(arr, n);
                    break;

            case 4: exit(0);

            default: printf("Invalid input");
                     break;
        }
    }
    return 0;
}

void insert(int arr[], int *n)
{
    int i, pos, ele;

    printf("Enter the element");
    scanf("%d", &ele);

    printf("Enter position of element");
    scanf("%d", &pos);

    for (i = (*n) - 1; i >= pos - 1; i--)
    {
        arr[i + 1] = arr[i];
    }

    arr[pos - 1] = ele;
    *n = *n + 1;
}

void display(int arr[], int n)
{
    int i;
    printf("Array elements: \n");
    for (i = 0; i < n; i++)
    {
        printf("%d \t", arr[i]);
    }
    printf("\n");
}

void delete(int arr[], int *n)
{
    int i, pos;

    printf("Enter the position to delete");
    scanf("%d", &pos);

    for (i = pos - 1; i < (*n) - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    *n = *n - 1;
}
