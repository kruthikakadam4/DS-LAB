#include <stdio.h>
#define MAX 7

int count = 0;
int visited_r[MAX];

void bfs(int adj[][MAX], int n, int start)
{
    int queue[MAX], front = 0, rear = -1;
    int visited[MAX] = {0};
    int v, i;

    queue[++rear] = start;
    visited[start] = 1;

    while (front <= rear)
    {
        v = queue[front++];
        printf("%d ", v);

        for (i = 0; i < n; i++)
        {
            if (adj[v][i] && !visited[i])
            {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}

void dfs(int adj[][MAX], int n, int start)
{
    int stack[MAX], top = -1;
    int visited[MAX] = {0};
    int v, i;

    count = 0;

    stack[++top] = start;
    visited[start] = 1;
    count++;
    printf("%d ", start);

    while (top != -1)
    {
        v = stack[top];

        for (i = 0; i < n; i++)
        {
            if (adj[v][i] && !visited[i])
            {
                break;
            }
        }

        if (i < n)
        {
            stack[++top] = i;
            visited[i] = 1;
            count++;
            printf("%d ", i);
        }
        else
        {
            top--;
        }
    }
}

void dfs_rec(int adj[][MAX], int n, int v)
{
    int i;

    visited_r[v] = 1;
    count++;
    printf("%d ", v);

    for (i = 0; i < n; i++)
    {
        if (adj[v][i] && !visited_r[i])
        {
            dfs_rec(adj, n, i);
        }
    }
}

int main()
{
    int adj[MAX][MAX] = {
        {0,1,0,1,0,0,0},
        {1,0,1,1,0,1,1},
        {0,1,0,1,1,1,0},
        {1,1,1,0,1,0,0},
        {0,0,1,1,0,0,1},
        {0,1,1,0,0,0,0},
        {0,1,0,0,1,0,0}
    };

    printf("BFS: ");
    bfs(adj, MAX, 0);

    printf("\nDFS: ");
    dfs(adj, MAX, 0);

    if (count == MAX)
        printf("\nGraph is Connected");
    else
        printf("\nGraph is Not Connected");

    count = 0;

    printf("\nRecursive DFS: ");
    dfs_rec(adj, MAX, 0);

    if (count == MAX)
        printf("\nGraph is Connected");
    else
        printf("\nGraph is Not Connected");

    return 0;
}
