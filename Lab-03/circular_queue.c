/* Lab 3b: Circular queue of integers using an array */
#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int queue[MAX];
int front = 0, count = 0;      /* count = number of elements */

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
    int rear;
    if (count == MAX) {
        printf("Queue Overflow!\n");
        return;
    }
    rear = (front + count) % MAX;      /* wraps around to 0 */
    queue[rear] = readInt("Enter element: ");
    count++;
    printf("%d inserted.\n", queue[rear]);
}

void deleteItem(void)
{
    if (count == 0) {
        printf("Queue is empty!\n");
        return;
    }
    printf("%d deleted.\n", queue[front]);
    front = (front + 1) % MAX;
    count--;
}

void display(void)
{
    int i;
    if (count == 0) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Queue (front to rear): ");
    for (i = 0; i < count; i++)
        printf("%d ", queue[(front + i) % MAX]);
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
