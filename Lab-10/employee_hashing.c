/* Lab 10: Employee records in a hash table, H(K) = K mod m,
   collisions resolved by linear probing */
#include <stdio.h>
#include <stdlib.h>

#define MAX 100            /* addresses 00 to 99 are two digits */

struct employee {
    int key;               /* 4-digit key; 0 means empty slot */
    char name[30];
};

struct employee ht[MAX];
int m, count = 0;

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

int readKey(void)
{
    int key;
    do {
        key = readInt("Enter 4-digit employee key: ");
    } while (key < 1000 || key > 9999);
    return key;
}

/* Returns the address of the key, or -1 if not present */
int search(int key)
{
    int i, pos;
    for (i = 0; i < m; i++) {
        pos = (key % m + i) % m;
        if (ht[pos].key == key)
            return pos;
        if (ht[pos].key == 0)
            return -1;
    }
    return -1;
}

void insert(struct employee e)
{
    int home = e.key % m, pos = home;

    if (search(e.key) != -1) {
        printf("Key %d already exists.\n", e.key);
        return;
    }
    if (count == m) {
        printf("Hash table is full (Overflow).\n");
        return;
    }
    while (ht[pos].key != 0) {
        printf("Collision at address %02d\n", pos);
        pos = (pos + 1) % m;          /* try the next slot */
    }
    ht[pos] = e;
    count++;
    printf("Key %d: H(K) = %02d, stored at %02d\n", e.key, home, pos);
}

/* File format: one record per line ->  key name */
void loadFile(void)
{
    FILE *fp = fopen("employees.txt", "r");
    char line[100];
    struct employee e;

    if (fp == NULL) {
        printf("employees.txt not found in the current folder.\n");
        return;
    }
    while (fgets(line, sizeof line, fp) != NULL) {
        if (sscanf(line, "%d %29s", &e.key, e.name) == 2 &&
            e.key >= 1000 && e.key <= 9999)
            insert(e);
        else
            printf("Skipped invalid line: %s", line);
    }
    fclose(fp);
}

void display(void)
{
    int i;
    printf("\nAddress  Key   Name\n");
    for (i = 0; i < m; i++) {
        if (ht[i].key != 0)
            printf("%02d       %d  %s\n", i, ht[i].key, ht[i].name);
        else
            printf("%02d       ----  (empty)\n", i);
    }
}

int main(void)
{
    struct employee e;
    char line[100];
    int pos;

    do {
        m = readInt("Enter hash table size m (1-100): ");
    } while (m < 1 || m > MAX);

    while (1) {
        printf("\n1.Insert  2.Load from file  3.Search\n");
        printf("4.Display  5.Exit\n");
        switch (readInt("Enter choice: ")) {
        case 1:
            e.key = readKey();
            do {
                printf("Enter first name: ");
                fflush(stdout);
                if (fgets(line, sizeof line, stdin) == NULL)
                    return 0;
3