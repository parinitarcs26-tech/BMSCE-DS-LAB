/* Lab 8: Binary Search Tree - Construct, Traverse, Display */
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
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

/* Smaller values go left, bigger values go right */
struct node *insert(struct node *root, int value)
{
    if (root == NULL) {
        root = malloc(sizeof *root);
        if (root == NULL) {
            printf("Memory not available.\n");
            exit(1);
        }
        root->data = value;
        root->left = root->right = NULL;
    } else if (value < root->data) {
        root->left = insert(root->left, value);
    } else if (value > root->data) {
        root->right = insert(root->right, value);
    } else {
        printf("Duplicate %d ignored.\n", value);
    }
    return root;
}

void inorder(struct node *r)      /* Left, Root, Right */
{
    if (r == NULL) return;
    inorder(r->left);
    printf("%d ", r->data);
    inorder(r->right);
}

void preorder(struct node *r)     /* Root, Left, Right */
{
    if (r == NULL) return;
    printf("%d ", r->data);
    preorder(r->left);
    preorder(r->right);
}

void postorder(struct node *r)    /* Left, Right, Root */
{
    if (r == NULL) return;
    postorder(r->left);
    postorder(r->right);
    printf("%d ", r->data);
}

/* Prints the tree sideways: root at left, right child on top */
void displayTree(struct node *r, int level)
{
    int i;
    if (r == NULL) return;
    displayTree(r->right, level + 1);
    for (i = 0; i < level; i++)
        printf("    ");
    printf("%d\n", r->data);
    displayTree(r->left, level + 1);
}

void freeTree(struct node *r)
{
    if (r == NULL) return;
    freeTree(r->left);
    freeTree(r->right);
    free(r);
}

int main(void)
{
    struct node *root = NULL;
    int choice, n, i;

    while (1) {
        printf("\n1.Construct/Add  2.Inorder  3.Preorder\n");
        printf("4.Postorder  5.Display tree  6.Exit\n");
        choice = readInt("Enter choice: ");

        if (choice >= 2 && choice <= 5 && root == NULL) {
            printf("Tree is empty.\n");
            continue;
        }
        switch (choice) {
        case 1:
            n = readInt("How many values? ");
            if (n <= 0) {
                printf("Enter a count above 0.\n");
                break;
            }
            for (i = 0; i < n; i++)
                root = insert(root, readInt("Enter value: "));
            break;
        case 2: printf("Inorder: "); inorder(root); printf("\n"); break;
        case 3: printf("Preorder: "); preorder(root); printf("\n"); break;
        case 4: printf("Postorder: "); postorder(root); printf("\n"); break;
        case 5: displayTree(root, 0); break;
        case 6: freeTree(root); return 0;
        default: printf("Invalid choice.\n");
        }
    }
}
