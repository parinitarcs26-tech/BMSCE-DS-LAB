/* Lab 7: Doubly linked list - Create, Insert left, Delete, Display */
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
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
    p->prev = p->next = NULL;
    return p;
}

/* Returns the first node holding value, or NULL */
struct node *search(int value)
{
    struct node *p = head;
    while (p != NULL && p->data != value)
        p = p->next;
    return p;
}

void insertEnd(int value)
{
    struct node *p, *q = newNode(value);
    if (head == NULL) {
        head = q;
        return;
    }
    for (p = head; p->next != NULL; p = p->next)
        ;
    p->next = q;
    q->prev = p;
}

void insertLeft(void)
{
    struct node *p, *q;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    p = search(readInt("Insert to the left of which value? "));
    if (p == NULL) {
        printf("Node not found.\n");
        return;
    }
    q = newNode(readInt("Enter new value: "));
    q->next = p;
    q->prev = p->prev;
    if (p->prev == NULL)
        head = q;                  /* new first node */
    else
        p->prev->next = q;
    p->prev = q;
    printf("Node inserted.\n");
}

void deleteValue(void)
{
    struct node *p;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    p = search(readInt("Enter value to delete: "));
    if (p == NULL) {
        printf("Node not found.\n");
        return;
    }
    if (p->prev == NULL)
        head = p->next;
    else
        p->prev->next = p->next;
    if (p->next != NULL)
        p->next->prev = p->prev;
    printf("%d deleted.\n", p->data);
    free(p);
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
    freeList();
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
    printf("List: NULL <- ");
    for (p = head; p != NULL; p = p->next)
        printf("%d%s", p->data, p->next ? " <-> " : " -> NULL\n");
}

int main(void)
{
    while (1) {
        printf("\n1.Create  2.Insert left  3.Delete value\n");
        printf("4.Display  5.Exit\n");
        switch (readInt("Enter choice: ")) {
        case 1: create(); break;
        case 2: insertLeft(); break;
        case 3: deleteValue(); break;
        case 4: display(); break;
        case 5: freeList(); return 0;
        default: printf("Invalid choice.\n");
        }
    }
}
