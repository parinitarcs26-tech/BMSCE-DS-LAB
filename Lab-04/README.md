# Lab 4

Open Command Prompt inside this folder.

## Singly Linked List: Insertion

Compile:

```
gcc -std=c99 -Wall -Wextra sll_insert.c -o sll_insert.exe
```

Execute:

```
sll_insert.exe
```

In PowerShell use `.\sll_insert.exe`

Sample inputs (in order, Enter after each):

```
5 1 2 20 30 2 10 3 3 25 4 40 5 3 9 6
```

Output for these inputs (captured with GCC 13 on Linux):

```

1.Create  2.Insert first  3.Insert at position
4.Insert end  5.Display  6.Exit
Enter choice: 5
List is empty.

1.Create  2.Insert first  3.Insert at position
4.Insert end  5.Display  6.Exit
Enter choice: 1
How many nodes? 2
Enter value: 20
Enter value: 30
List created.

1.Create  2.Insert first  3.Insert at position
4.Insert end  5.Display  6.Exit
Enter choice: 2
Enter value: 10

1.Create  2.Insert first  3.Insert at position
4.Insert end  5.Display  6.Exit
Enter choice: 3
Enter position: 3
Enter value: 25

1.Create  2.Insert first  3.Insert at position
4.Insert end  5.Display  6.Exit
Enter choice: 4
Enter value: 40

1.Create  2.Insert first  3.Insert at position
4.Insert end  5.Display  6.Exit
Enter choice: 5
List: 10 -> 20 -> 25 -> 30 -> 40 -> NULL

1.Create  2.Insert first  3.Insert at position
4.Insert end  5.Display  6.Exit
Enter choice: 3
Enter position: 9
Invalid position.

1.Create  2.Insert first  3.Insert at position
4.Insert end  5.Display  6.Exit
Enter choice: 6
```
