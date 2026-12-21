```c
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int value)
{
    if(top == MAX-1)
    {
        printf("Stack Overflow\n");
        exit(0);
    }

    stack[++top] = value;
}

int pop()
{
    if(top == -1)
    {
        printf("Stack Underflow\n");
        exit(0);
    }

    return stack[top--];
}

int main()
{
    char postfix[MAX], ch;
    int i;

    printf("\nEnter the Expression:\n");
    scanf("%99s", postfix);

    for(i = 0; postfix[i] != '\0'; i++)
    {
        ch = postfix[i];

        if(isdigit(ch))
        {
            push(ch - '0');
        }
        else
        {
            if(top < 1)
            {
                printf("Invalid expression\n");
                exit(0);
            }

            int op2 = pop();
            int op1 = pop();

            switch(ch)
            {
                case '+':
                    push(op1 + op2);
                    break;

                case '-':
                    push(op1 - op2);
                    break;

                case '*':
                    push(op1 * op2);
                    break;

                case '/':
                    if(op2 != 0)
                        push(op1 / op2);
                    else
                    {
                        printf("Cannot divide by Zero\n");
                        exit(0);
                    }
                    break;

                case '%':
                    if(op2 != 0)
                        push(op1 % op2);
                    else
                    {
                        printf("Cannot perform modulus by Zero\n");
                        exit(0);
                    }
                    break;

                case '^':
                    push((int)pow(op1, op2));
                    break;

                default:
                    printf("Invalid operation... Exiting\n");
                    exit(0);
            }
        }
    }

    if(top == 0)
    {
        printf("\nResult = %d\n", pop());
    }
    else
    {
        printf("Invalid postfix expression\n");
    }

    return 0;
}
```