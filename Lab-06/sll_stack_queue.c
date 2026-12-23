/* Lab 6b: Stack and Queue using a singly linked list */
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *top = NULL;                   /* stack */
struct node *front = NULL, *rear = NULL;   /* queue */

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

struct node *newNode(int value)
{
    struct node *p = malloc(sizeof *p);
    if (p == NULL) {
        printf("Overflow! Memory not available.\n");
        exit(1);
    }
    p->data = value;
    p->next = NULL;
    return p;
}

/* Stack: insert and delete at the beginning (LIFO) */
void push(int value)
{
    struct node *p = newNode(value);
    p->next = top;
    top = p;
}

void pop(void)
{
    struct node *p = top;
    if (top == NULL) {
        printf("Stack Underflow!\n");
        return;
    }
    top = top->next;
    printf("%d popped.\n", p->data);
    free(p);
}

/* Queue: insert at rear, delete at front (FIFO) */
void enqueue(int value)
{
    struct node *p = newNode(value);
    if (rear == NULL)
        front = p;
    else
        rear->next = p;
    rear = p;
}

void dequeue(void)
{
    struct node *p = front;
    if (front == NULL) {
        printf("Queue is empty!\n");
        return;
    }
    front = front->next;
    if (front == NULL)
        rear = NULL;
    printf("%d deleted.\n", p->data);
    free(p);
}

void display(struct node *p, const char *name)
{
    if (p == NULL) {
        printf("%s is empty.\n", name);
        return;
    }
    printf("%s: ", name);
    for (; p != NULL; p = p->next)
        printf("%d ", p->data);
    printf("\n");
}

int main(void)
{
    while (1) {
        printf("\n1.Push  2.Pop  3.Display stack\n");
        printf("4.Enqueue  5.Dequeue  6.Display queue  7.Exit\n");
        switch (readInt("Enter choice: ")) {
        case 1: push(readInt("Enter value: ")); break;
        case 2: pop(); break;
        case 3: display(top, "Stack"); break;
        case 4: enqueue(readInt("Enter value: ")); break;
        case 5: dequeue(); break;
        case 6: display(front, "Queue"); break;
        case 7:
            while (top != NULL) pop();
            while (front != NULL) dequeue();
            return 0;
        default: printf("Invalid choice.\n");
        }
    }
}
