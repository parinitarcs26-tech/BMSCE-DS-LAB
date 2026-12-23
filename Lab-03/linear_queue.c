/* Lab 3a: Linear queue of integers using an array */
#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int queue[MAX];
int front = 0, rear = -1;      /* empty when front > rear */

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

void insert(void)
{
    if (rear == MAX - 1) {
        printf("Queue Overflow!\n");
        return;
    }
    queue[++rear] = readInt("Enter element: ");
    printf("%d inserted.\n", queue[rear]);
}

void deleteItem(void)
{
    if (front > rear) {
        printf("Queue is empty!\n");
        return;
    }
    printf("%d deleted.\n", queue[front++]);
    if (front > rear) {        /* reset when the queue becomes empty */
        front = 0;
        rear = -1;
    }
}

void display(void)
{
    int i;
    if (front > rear) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Queue (front to rear): ");
    for (i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}

int main(void)
{
    while (1) {
        printf("\n1.Insert  2.Delete  3.Display  4.Exit\n");
        switch (readInt("Enter choice: ")) {
        case 1: insert(); break;
        case 2: deleteItem(); break;
        case 3: display(); break;
        case 4: return 0;
        default: printf("Invalid choice.\n");
        }
    }
}
