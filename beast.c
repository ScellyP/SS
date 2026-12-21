```c
#include <stdio.h>
#include <stdlib.h>
#define MAX 4

int stack[MAX];
int top = -1;

void push()
{
    int item;

    if(top == MAX - 1)
    {
        printf("\nStack Overflow!\n");
    }
    else
    {
        printf("Enter the element to push: ");
        scanf("%d", &item);

        stack[++top] = item;
        printf("Element pushed successfully.\n");
    }
}

void pop()
{
    if(top == -1)
    {
        printf("\nStack Underflow!\n");
    }
    else
    {
        printf("\nPopped element: %d\n", stack[top]);
        stack[top--] = 0;
    }
}

void palindrome()
{
    int i;

    if(top == -1)
    {
        printf("\nStack is empty!\n");
        return;
    }

    for(i = 0; i < (top + 1) / 2; i++)
    {
        if(stack[i] != stack[top-i])
        {
            printf("\nStack contents are not palindrome.\n");
            return;
        }
    }

    printf("\nStack contents form a palindrome.\n");
}

void display()
{
    if(top == -1)
    {
        printf("\nStack is empty!\n");
    }
    else
    {
        printf("\nStack elements:\n");

        for(int i = top; i >= 0; i--)
        {
            printf("| %d |\n", stack[i]);
            printf("-----\n");
        }
    }
}

void demoOverflow()
{
    printf("\nDemo of Stack Overflow\n");

    while(top < MAX - 1)
    {
        top++;
        stack[top] = top + 10;
    }

    printf("Stack is full.\n");
    printf("Attempting another push...\n");

    push();
}

void demoUnderflow()
{
    printf("\nDemo of Stack Underflow\n");

    while(top >= 0)
    {
        pop();
    }

    printf("\nAttempting another pop...\n");
    pop();
}

int main()
{
    int choice;

    do
    {
        printf("\n========== MENU ==========\n");
        printf("1. Push an Element\n");
        printf("2. Pop an Element\n");
        printf("3. Check Palindrome\n");
        printf("4. Stack Underflow Demo\n");
        printf("5. Stack Overflow Demo\n");
        printf("6. Display Stack Elements\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                push();
                display();
                break;

            case 2:
                pop();
                display();
                break;

            case 3:
                palindrome();
                break;

            case 4:
                demoUnderflow();
                break;

            case 5:
                demoOverflow();
                break;

            case 6:
                display();
                break;

            case 7:
                printf("Exiting program...\n");
                exit(0);

            default:
                printf("Invalid choice!\n");
        }

    } while(1);

    return 0;
}
```