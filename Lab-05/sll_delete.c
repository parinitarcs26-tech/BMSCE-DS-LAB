/* Lab 5: Singly linked list - Create, Delete, Display */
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

void insertEnd(int value)
{
    struct node *p, *q = malloc(sizeof *q);
    if (q == NULL) {
        printf("Memory not available.\n");
        exit(1);
    }
    q->data = value;
    q->next = NULL;
    if (head == NULL) {
        head = q;
        return;
    }
    for (p = head; p->next != NULL; p = p->next)
        ;
    p->next = q;
}

void deleteFirst(void)
{
    struct node *p = head;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    head = head->next;
    printf("%d deleted.\n", p->data);
    free(p);
}

void deleteLast(void)
{
    struct node *p = head, *prev = NULL;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    while (p->next != NULL) {
        prev = p;
        p = p->next;
    }
    if (prev == NULL)
        head = NULL;               /* only one node was there */
    else
        prev->next = NULL;
    printf("%d deleted.\n", p->data);
    free(p);
}

/* Deletes the first node holding the given value */
void deleteValue(int value)
{
    struct node *p = head, *prev = NULL;
    while (p != NULL && p->data != value) {
        prev = p;
        p = p->next;
    }
    if (p == NULL) {
        printf("%d not found.\n", value);
        return;
    }
    if (prev == NULL)
        head = p->next;
    else
        prev->next = p->next;
    printf("%d deleted.\n", value);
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
    printf("List: ");
    for (p = head; p != NULL; p = p->next)
        printf("%d -> ", p->data);
    printf("NULL\n");
}

int main(void)
{
    while (1) {
        printf("\n1.Create  2.Delete first  3.Delete specified\n");
        printf("4.Delete last  5.Display  6.Exit\n");
        switch (readInt("Enter choice: ")) {
        case 1: create(); break;
        case 2: deleteFirst(); break;
        case 3:
            if (head == NULL)
                printf("List is empty.\n");
            else
                deleteValue(readInt("Enter value to delete: "));
            break;
        case 4: deleteLast(); break;
        case 5: display(); break;
        case 6: freeList(); return 0;
        default: printf("Invalid choice.\n");
        }
    }
}
