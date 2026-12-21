/*
 * 3. Design, Develop and Implement a program in C for converting an
 * Infix Expression to Postfix Expression. Program should support for
 * both parenthesized and free parenthesized expression with the
 * operators: +, -, *, /, %, ^ and alphanumeric operands.
 */

#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#define MAX 30

char stack[MAX];
int top = -1;

void push(char x)
{
    if (top == MAX - 1)
    {
        printf("Overflow \n");
    }
    else
    {
        stack[++top] = x;
    }
}

char pop()
{
    if (top == -1)
    {
        printf("Stack underflow \n");
        return -1;
    }
    else
    {
        return stack[top--];
    }
}

int priority(char x)
{
    if (x == '+' || x == '-')
        return 1;
    else if (x == '*' || x == '/')
        return 2;
    else if (x == '^')
        return 3;
    return 0;
}

int main()
{
    char infix[MAX], postfix[MAX], ch;
    int i, j = 0;

    printf("Enter the Equation \n");
    scanf("%s", infix);

    for (i = 0; infix[i] != '\0'; i++)
    {
        ch = infix[i];

        if (isalnum(ch))
        {
            postfix[j++] = ch;
        }
        else if (ch == '(')
        {
            push(ch);
        }
        else if (ch == ')')
        {
            while (stack[top] != '(')
            {
                postfix[j++] = pop();
            }
            pop();
        }
        else if (!isalnum(ch))
        {
            while (stack[top] != '(' && top != -1 && priority(stack[top]) >= priority(ch))
            {
                postfix[j++] = pop();
            }
            push(ch);
        }
    }

    while (top != -1)
    {
        char temp = pop();
        if (temp != '(')
        {
            postfix[j++] = temp;
        }
    }

    postfix[j] = '\0';
    printf("Postfix Expression : %s \n", postfix);

    return 0;
}
