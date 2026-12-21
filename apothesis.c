/*
 * Program 8
 * Design, Develop and Implement a Program in C for the following
 * operations on a Graph(G) of Cities.
 * a) Create a Graph of N cities using Adjacency Matrix.
 * b) Print all nodes reachable from a given starting node in a
 *    diagraph using BFS method.
 * c) Check whether a given graph is connected or not using DFS method.
 */

#include <stdio.h>
#include <stdlib.h>

int a[20][20], q[20], visited[20], reach[10], n, i, j, f = 0, r = -1, count = 0;

void breadthFirstSearch(int v)
{
    for (i = 1; i <= n; i++)
    {
        if (a[v][i] && !visited[i])
        {
            q[++r] = i;
            if (f <= r)
            {
                visited[q[f]] = 1;
                breadthFirstSearch(q[f++]);
            }
        }
    }
}

void depthFirstSearch(int v)
{
    int i;
    reach[v] = 1;

    for (i = 1; i <= n; i++)
    {
        if (a[v][i] && !reach[i])
        {
            printf("\n %d -> %d", v, i);
            count++;
            depthFirstSearch(i);
        }
    }
}

int main()
{
    int v, choice;
    printf("\n Enter the number of vertices: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        q[i] = 0;
        visited[i] = 0;
    }

    for (i = 1; i <= n - 1; i++)
        reach[i] = 0;

    printf("\n Enter graph data in matrix form: \n");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    while (1)
    {
        printf("1. Breadth First Search \n2. Depth First Search \n3. Exit \n");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: printf("Enter the starting vertex ");
                    scanf("%d", &v);
                    breadthFirstSearch(v);
                    if ((v < 1) || (v > n))
                        printf("Breadth First Search is not possible");
                    else
                    {
                        printf("The nodes which are reachable from %d: \n", v);
                        for (i = 1; i <= n; i++)
                            if (visited[i])
                                printf("%d \t", i);
                    }
                    break;

            case 2: depthFirstSearch(1);
                    if (count == n - 1)
                        printf("Graph is connected");
                    else
                        printf("Graph is not connected");
                    break;

            case 3: exit(0);
        }
    }
    return 0;
}
