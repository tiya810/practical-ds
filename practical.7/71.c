#include <stdio.h>

int a[11][11] = {
    {0,1,1,0,1,1,1,0,0,0,0},
    {1,0,0,0,1,0,0,1,0,0,0},
    {1,0,0,0,1,0,0,0,1,0,0},
    {0,0,0,0,0,1,1,1,0,0,1},
    {1,1,1,0,0,0,0,0,0,0,0},
    {1,0,0,1,0,0,0,1,0,0,0},
    {1,0,0,1,0,0,0,0,0,1,0},
    {0,1,0,1,0,1,0,0,0,0,0},
    {0,0,1,0,0,0,0,0,0,1,0},
    {0,0,0,0,0,0,1,0,1,0,1},
    {0,0,0,1,0,0,0,0,0,1,0}
};

int visited[11];
char v[] = "ABCDEFGHIJK";

// BFS
void BFS(int start)
{
    int q[11], front = 0, rear = 0, i;

    for (i = 0; i < 11; i++)
        visited[i] = 0;

    q[rear++] = start;
    visited[start] = 1;

    printf("BFS: ");

    while (front < rear)
    {
        int x = q[front++];
        printf("%c ", v[x]);

        for (i = 0; i < 11; i++)
        {
            if (a[x][i] == 1 && visited[i] == 0)
            {
                q[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}

// DFS
void DFS(int x)
{
    int i;

    visited[x] = 1;
    printf("%c ", v[x]);

    for (i = 0; i < 11; i++)
    {
        if (a[x][i] == 1 && visited[i] == 0)
            DFS(i);
    }
}

int main()
{
    int i;

    BFS(0);

    for (i = 0; i < 11; i++)
        visited[i] = 0;

    printf("\nDFS: ");
    DFS(0);

    return 0;
}