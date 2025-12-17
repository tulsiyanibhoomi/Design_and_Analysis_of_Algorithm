#include <stdio.h>

#define SIZE 7

int queue[SIZE];
int f = -1;
int r = -1;

void enqueue(int n)
{
    if (r >= SIZE)
    {
        return;
    }
    if (f == -1)
    {
        f = 0;
    }
    queue[++r] = n;
}


int dequeue()
{
    if (f == -1)
    {
        printf("Empty Queue\n");
        return -9999;
    }
    int removedElement = queue[f];
    if (f == r)
    {
        f = -1;
        r = -1;
        return removedElement;
    }
    f++;
    return removedElement;
}


int isEmpty()
{
    if (f == -1 && r == -1)
    {
        return 1;
    }
    return 0;
}


void bfs(int matrix[SIZE][SIZE], int visited[SIZE], int key)
{
    enqueue(key);
    visited[key] = 1;

    while (!isEmpty())
    {
        int u = dequeue();
        printf("%d ", (u + 1));

        for (int i = 0; i < SIZE; i++)
        {
            if (visited[i] == 0 && matrix[u][i] != 0)
            {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
}


void main()
{
    int matrix[SIZE][SIZE] = {
        {0, 1, 1, 0, 0, 0, 0},
        {1, 0, 0, 1, 1, 0, 0},
        {1, 0, 0, 0, 0, 1, 1},
        {0, 1, 0, 0, 0, 0, 0},
        {0, 1, 0, 0, 0, 0, 0},
        {0, 0, 1, 0, 0, 0, 0},
        {0, 0, 1, 0, 0, 0, 0}};

    int visited[SIZE] = {0};
    bfs(matrix, visited, 0);
}