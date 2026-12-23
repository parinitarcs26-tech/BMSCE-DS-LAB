# Lab 5

Open Command Prompt inside this folder.

## Singly Linked List: Deletion

Compile:

```
gcc -std=c99 -Wall -Wextra sll_delete.c -o sll_delete.exe
```

Execute:

```
sll_delete.exe
```

In PowerShell use `.\sll_delete.exe`

Sample inputs (in order, Enter after each):

```
1 4 10 20 30 40 2 3 30 4 5 3 99 6
```

Output for these inputs (captured with GCC 13 on Linux):

```

1.Create  2.Delete first  3.Delete specified
4.Delete last  5.Display  6.Exit
Enter choice: 1
How many nodes? 4
Enter value: 10
Enter value: 20
Enter value: 30
Enter value: 40
List created.

1.Create  2.Delete first  3.Delete specified
4.Delete last  5.Display  6.Exit
Enter choice: 2
10 deleted.

1.Create  2.Delete first  3.Delete specified
4.Delete last  5.Display  6.Exit
Enter choice: 3
Enter value to delete: 30
30 deleted.

1.Create  2.Delete first  3.Delete specified
4.Delete last  5.Display  6.Exit
Enter choice: 4
40 deleted.

1.Create  2.Delete first  3.Delete specified
4.Delete last  5.Display  6.Exit
Enter choice: 5
List: 20 -> NULL

1.Create  2.Delete first  3.Delete specified
4.Delete last  5.Display  6.Exit
Enter choice: 3
Enter value to delete: 99
99 not found.

1.Create  2.Delete first  3.Delete specified
4.Delete last  5.Display  6.Exit
Enter choice: 6
```
