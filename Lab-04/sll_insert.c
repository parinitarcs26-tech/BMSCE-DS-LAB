/* Lab 4: Singly linked list - Create, Insert, Display */
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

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
        printf("Memory not available.\n");
        exit(1);
    }
    p->data = value;
    p->next = NULL;
    return p;
}

int length(void)
{
    struct node *p;
    int n = 0;
    for (p = head; p != NULL; p = p->next)
        n++;
    return n;
}

void insertFirst(int value)
{
    struct node *p = newNode(value);
    p->next = head;
    head = p;
}

void insertEnd(int value)
{
    struct node *p;
    if (head == NULL) {
        head = newNode(value);
        return;
    }
    for (p = head; p->next != NULL; p = p->next)
        ;                              /* move to last node */
    p->next = newNode(value);
}

/* Position 1 is the first node */
void insertAt(int pos, int value)
{
    struct node *p = head, *q;
    int i;
    if (pos == 1) {
        insertFirst(value);
        return;
    }
    for (i = 1; i < pos - 1; i++)      /* stop at node pos-1 */
        p = p->next;
    q = newNode(value);
    q->next = p->next;
    p->next = q;
}

void freeList(void)
{
    while (head != NULL) {
        struct node *p = head;
        head = head->next;
        free(p);
    }
}

void create(void)
{
    int n, i;
    n = readInt("How many nodes? ");
    if (n < 0) {
        printf("Count cannot be negative.\n");
        return;
    }
    freeList();                        /* start a new list */
    for (i = 0; i < n; i++)
        insertEnd(readInt("Enter value: "));
    printf("List created.\n");
}

void display(void)
{
    struct node *p;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("List: ");
    for (p = head; p != NULL; p = p->next)
        printf("%d -> ", p->data);
    printf("NULL\n");
}

int main(void)
{
    int pos;
    while (1) {
        printf("\n1.Create  2.Insert first  3.Insert at position\n");
        printf("4.Insert end  5.Display  6.Exit\n");
        switch (readInt("Enter choice: ")) {
        case 1: create(); break;
        case 2: insertFirst(readInt("Enter value: ")); break;
        case 3:
            pos = readInt("Enter position: ");
            if (pos < 1 || pos > length() + 1)
                printf("Invalid position.\n");
            else
                insertAt(pos, readInt("Enter value: "));
            break;
        case 4: insertEnd(readInt("Enter value: ")); break;
        case 5: display(); break;
        case 6: freeList(); return 0;
        default: printf("Invalid choice.\n");
        }
    }
}
