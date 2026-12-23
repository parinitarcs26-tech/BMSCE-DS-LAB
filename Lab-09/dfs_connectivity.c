/* Lab 9b: Check if an undirected graph is connected using DFS */
#include <stdio.h>
#include <stdlib.h>

#define MAX 10

int a[MAX][MAX], visited[MAX], n;

int readInt(const char *msg)
{
    char line[100], extra;
    int x;
    while (1) {
        printf("%s", msg);
        fflush(stdout);
        if (fgets(line, sizeof line, stdin) == NULL)
            exit(0);
        if (sscanf(line, "%d %c", &x, &extra) == 1)
            return x;
        printf("Invalid input. Enter a whole number.\n");
    }
}

void dfs(int v)
{
    int i;
    visited[v] = 1;
    printf("%d ", v + 1);
    for (i = 0; i < n; i++)
        if (a[v][i] == 1 && !visited[i])
            dfs(i);                 /* go deeper first */
}

int main(void)
{
    int i, j;
    char msg[40];

    do {
        n = readInt("Enter number of vertices (1-10): ");
    } while (n < 1 || n > MAX);

    /* Undirected graph: each pair is asked only once */
    printf("Enter 1 if there is an edge, else 0.\n");
    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++) {
            sprintf(msg, "Edge %d - %d: ", i + 1, j + 1);
            do {
                a[i][j] = readInt(msg);
            } while (a[i][j] != 0 && a[i][j] != 1);
            a[j][i] = a[i][j];
        }

    printf("DFS traversal from vertex 1: ");
    dfs(0);
    printf("\n");

    for (i = 0; i < n; i++)
        if (!visited[i]) {
            printf("The graph is NOT connected.\n");
            return 0;
        }
    printf("The graph is connected.\n");
    return 0;
}
