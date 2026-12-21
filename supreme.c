/*
 * Program 6
 * Design, Develop and Implement a menu driven program in C for the
 * following operations on a doubly Linked List of Employee Data with
 * fields: SSN, Name, Dept, Designation, Sal, PhNo.
 * a) Create a DLL of n Employees
 * b) Display the status of DLL and count number of nodes in it.
 * c) Perform Insertion and Deletion at End of DLL.
 * d) Perform Insertion and Deletion at front of DLL.
 * e) Demonstrate how this DLL can be used as a Double Ended Queue.
 * f) Exit.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node
{
    int ssn;
    long long phno;
    float sal;
    char name[20], dept[10], desg[20];
    struct node *prev;
    struct node *next;
};

struct node *head = NULL, *tail = NULL, *temp = NULL, *temp2 = NULL;
int count = 0;

void create()
{
    int ssn;
    long long phno;
    float sal;
    char name[20], dept[10], desg[20];

    temp = (struct node *)malloc(sizeof(struct node));
    temp->prev = NULL;
    temp->next = NULL;

    printf("Enter SSN : ");
    scanf("%d", &ssn);

    printf("Enter NAME: ");
    scanf("%s", name);

    printf("Enter Department: ");
    scanf("%s", dept);

    printf("Enter Designation: ");
    scanf("%s", desg);

    printf("Enter Phone number of the employee: ");
    scanf("%lld", &phno);

    printf("Enter Salary: ");
    scanf("%f", &sal);

    temp->ssn = ssn;
    strcpy(temp->name, name);
    strcpy(temp->dept, dept);
    strcpy(temp->desg, desg);
    temp->sal = sal;
    temp->phno = phno;
    count++;
}

void insertBeg()
{
    create();
    if (head == NULL)
    {
        head = temp;
        tail = head;
    }
    else
    {
        temp->next = head;
        head->prev = temp;
        head = temp;
    }
}

void insertEnd()
{
    create();
    if (head == NULL)
    {
        head = temp;
        tail = head;
    }
    else
    {
        tail->next = temp;
        temp->prev = tail;
        tail = temp;
    }
}

void displayBeg()
{
    temp = head;
    if (temp == NULL)
    {
        printf("\n List empty to display. \n");
        return;
    }
    printf("Linked List elements from beginning:");
    printf("%10s %10s %10s %10s %10s %15s", "SSN", "NAME", "DEPT", "DESG", "SALARY", "PHONE NUMBER");

    while (temp != NULL)
    {
        printf("%10d %10s %10s %10s %10.2f %15lld", temp->ssn,
               temp->name, temp->dept, temp->desg, temp->sal, temp->phno);
        temp = temp->next;
    }
    printf("No of employees = %d", count);
}

int deleteBeg()
{
    if (head == NULL)
    {
        printf("List is empty Nothing to delete.");
        return 0;
    }

    temp = head;
    printf("Deleted employee");
    printf("%10s %10s %10s %10s %10s %15s", "SSN", "NAME", "DEPT", "SALARY", "PHONE NUMBER", "");
    printf("%10d %10s %10s %10.2f %15lld", temp->ssn, temp->name,temp->dept, temp->sal, temp->phno);

    if (head->next == NULL)
    {
        free(temp);
        head = NULL;
        tail = NULL;
    }
    else
    {
        head = head->next;
        head->prev = NULL;
        free(temp);
    }
    count--;
    return 0;
}

int deleteEnd()
{
    if (head == NULL)
    {
        printf("List is empty");
        return 0;
    }

    temp = tail;
    printf("Deleted employee");
    printf("%10s %10s %10s %10s %15s", "SSN", "NAME", "DESG", "SALARY", "PHONE NUMBER");
    printf("%10d %10s %10s %10.2f %15lld", temp->ssn, temp->name,
           temp->desg, temp->sal, temp->phno);

    if (head->next == NULL)
    {
        free(temp);
        head = NULL;
        tail = NULL;
    }
    else
    {
        temp2 = tail->prev;
        temp2->next = NULL;
        free(tail);
        tail = temp2;
    }
    count--;
    return 0;
}
 
int main()
{
    int ch, num, i;
    while (1)
    {
        printf("== Menu ==");
        printf("1. Create a Doubly Linked List");
        printf("2. Display DLL");
        printf("3. Insert at End");
        printf("4. Delete at End");
        printf("5. Insert at Beginning");
        printf("6. Delete at Beginning");
        printf("7. Exit");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1: printf("Enter number of employees (n): ");
                    scanf("%d", &num);
                    for (i = 0; i < num; i++)
                        insertEnd();
                    break;

            case 2: displayBeg();
                    break;
            case 3: insertEnd();
                    break;
            case 4: deleteEnd();
                    break;
            case 5: insertBeg();
                    break;
            case 6: deleteBeg();
                    break;
            case 7: exit(0);
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
