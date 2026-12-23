/* Lab 9a: Breadth First Search using an adjacency matrix */
#include <stdio.h>
#include <stdlib.h>

#define MAX 10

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

int main(void)
{
    int a[MAX][MAX], visited[MAX] = {0}, queue[MAX];
    int n, i, j, start, v, front = 0, rear = 0;
    char msg[40];

    do {
        n = readInt("Enter number of vertices (1-10): ");
    } while (n < 1 || n > MAX);

    printf("Enter 1 if there is an edge, else 0.\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) {
            sprintf(msg, "Edge %d to %d: ", i + 1, j + 1);
            do {
                a[i][j] = readInt(msg);
            } while (a[i][j] != 0 && a[i][j] != 1);
        }

    do {
        start = readInt("Enter starting vertex: ");
    } while (start < 1 || start > n);

    queue[rear++] = start - 1;
    visited[start - 1] = 1;

    printf("BFS traversal: ");
    while (front < rear) {
        v = queue[front++];               /* take from the queue */
        printf("%d ", v + 1);
        for (i = 0; i < n; i++)
            if (a[v][i] == 1 && !visited[i]) {
                visited[i] = 1;           /* add each neighbour once */
                queue[rear++] = i;
            }
    }
    printf("\n");
    if (rear < n)
        printf("Some vertices cannot be reached from vertex %d.\n", start);
    return 0;
}
