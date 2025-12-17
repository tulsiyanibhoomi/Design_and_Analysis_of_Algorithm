#include <stdio.h>
#include <limits.h>

#define V 7

int findMinKey(int visited[V], int distance[V])
{
    int key = -1;
    int min = INT_MAX;
    for (int i = 0; i < V; i++)
    {
        if (visited[i] == 0 && distance[i] < min)
        {
            min = distance[i];
            key = i;
        }
    }
    return key;
}

void dijkstra(int graph[V][V])
{
    int visited[V], distance[V];
    for (int i = 0; i < V; i++)
    {
        visited[i] = 0;
        distance[i] = INT_MAX;
    }
    distance[0] = 0;
    for (int i = 0; i < V; i++)
    {
        int u = findMinKey(visited, distance);
        visited[u] = 1;
        for (int j = 0; j < V; j++)
        {
            if (distance[u] != INT_MAX && graph[u][j] != 0)
            {
                if (visited[j] == 0 && graph[u][j] + distance[u] < distance[j])
                {
                    distance[j] = graph[u][j] + distance[u];
                }
            }
        }
    }
    for (int i = 0; i < V; i++)
    {
        printf("%d ", distance[i]);
    }
}

void main()
{
    int graph[V][V] = {
        {0, 2, 4, 0, 0, 0, 0},
        {2, 0, 1, 7, 0, 0, 0},
        {4, 1, 0, 3, 0, 0, 0},
        {0, 7, 3, 0, 5, 0, 0},
        {0, 0, 0, 5, 0, 6, 0},
        {0, 0, 0, 0, 6, 0, 2},
        {0, 0, 0, 0, 0, 2, 0}};
    dijkstra(graph);
}