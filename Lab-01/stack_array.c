/* Lab 1: Stack using an array - Push, Pop, Display */
#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int stack[MAX];
int top = -1;              /* -1 means the stack is empty */

/* Reads one whole number; asks again if the input is wrong */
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

void push(void)
{
    if (top == MAX - 1) {
        printf("Stack Overflow! Cannot push.\n");
        return;
    }
    stack[++top] = readInt("Enter element to push: ");
    printf("%d pushed.\n", stack[top]);
}

void pop(void)
{
    if (top == -1) {
        printf("Stack Underflow! Stack is empty.\n");
        return;
    }
    printf("%d popped.\n", stack[top--]);
}

void display(void)
{
    int i;
    if (top == -1) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack (top to bottom): ");
    for (i = top; i >= 0; i--)
        printf("%d ", stack[i]);
    printf("\n");
}

int main(void)
{
    while (1) {
        printf("\n1.Push  2.Pop  3.Display  4.Exit\n");
        switch (readInt("Enter choice: ")) {
        case 1: push(); break;
        case 2: pop(); break;
        case 3: display(); break;
        case 4: return 0;
        default: printf("Invalid choice.\n");
        }
    }
}
