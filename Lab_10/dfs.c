#include <stdio.h>

#define SIZE 7

void dfs(int matrix[SIZE][SIZE], int visited[SIZE], int key)
{
    visited[key] = 1;
    printf("%d ", (key + 1));

    for (int i = 0; i < SIZE; i++)
    {
        if (visited[i] == 0 && matrix[key][i] != 0)
        {
            dfs(matrix, visited, i);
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
    dfs(matrix, visited, 0);
}