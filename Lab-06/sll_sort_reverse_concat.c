/* Lab 6a: Sort, Reverse and Concatenate singly linked lists */
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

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

void freeList(struct node *head)
{
    while (head != NULL) {
        struct node *p = head;
        head = head->next;
        free(p);
    }
}

/* Builds a new list and returns its first node */
struct node *create(void)
{
    struct node *head = NULL, *tail = NULL, *q;
    int n, i;
    do {
        n = readInt("How many nodes? ");
    } while (n < 0);

    for (i = 0; i < n; i++) {
        q = malloc(sizeof *q);
        if (q == NULL) {
            printf("Memory not available.\n");
            exit(1);
        }
        q->data = readInt("Enter value: ");
        q->next = NULL;
        if (head == NULL)
            head = q;
        else
            tail->next = q;
        tail = q;
    }
    return head;
}

void display(struct node *p)
{
    if (p == NULL) {
        printf("List is empty.\n");
        return;
    }
    for (; p != NULL; p = p->next)
        printf("%d -> ", p->data);
    printf("NULL\n");
}

/* Bubble-style sort: swaps the data, not the nodes */
void sortList(struct node *head)
{
    struct node *i, *j;
    int temp;
    for (i = head; i != NULL; i = i->next)
        for (j = i->next; j != NULL; j = j->next)
            if (i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
}

struct node *reverseList(struct node *head)
{
    struct node *prev = NULL, *cur = head, *next;
    while (cur != NULL) {
        next = cur->next;          /* remember the next node */
        cur->next = prev;          /* turn the link backwards */
        prev = cur;
        cur = next;
    }
    return prev;
}

/* Joins list b to the end of list a */
struct node *concatenate(struct node *a, struct node *b)
{
    struct node *p;
    if (a == NULL)
        return b;
    for (p = a; p->next != NULL; p = p->next)
        ;
    p->next = b;
    return a;
}

int main(void)
{
    struct node *list1 = NULL, *list2 = NULL;

    while (1) {
        printf("\n1.Create list 1  2.Create list 2  3.Sort list 1\n");
        printf("4.Reverse list 1  5.Concatenate  6.Display  7.Exit\n");
        switch (readInt("Enter choice: ")) {
        case 1: freeList(list1); list1 = create(); break;
        case 2: freeList(list2); list2 = create(); break;
        case 3:
            sortList(list1);
            printf("Sorted list 1: ");
            display(list1);
            break;
        case 4:
            list1 = reverseList(list1);
            printf("Reversed list 1: ");
            display(list1);
            break;
        case 5:
            list1 = concatenate(list1, list2);
            list2 = NULL;          /* its nodes now belong to list 1 */
            printf("Concatenated list: ");
            display(list1);
            break;
        case 6:
            printf("List 1: ");
            display(list1);
            printf("List 2: ");
            display(list2);
            break;
        case 7:
            freeList(list1);
            freeList(list2);
            return 0;
        default: printf("Invalid choice.\n");
        }
    }
}
