# Lab 7

Open Command Prompt inside this folder.

## Doubly Linked List

Compile:

```
gcc -std=c99 -Wall -Wextra doubly_linked_list.c -o doubly_linked_list.exe
```

Execute:

```
doubly_linked_list.exe
```

In PowerShell use `.\doubly_linked_list.exe`

Sample inputs (in order, Enter after each):

```
1 3 10 20 30 2 20 15 4 3 20 4 3 99 5
```

Output for these inputs (captured with GCC 13 on Linux):

```

1.Create  2.Insert left  3.Delete value
4.Display  5.Exit
Enter choice: 1
How many nodes? 3
Enter value: 10
Enter value: 20
Enter value: 30
List created.

1.Create  2.Insert left  3.Delete value
4.Display  5.Exit
Enter choice: 2
Insert to the left of which value? 20
Enter new value: 15
Node inserted.

1.Create  2.Insert left  3.Delete value
4.Display  5.Exit
Enter choice: 4
List: NULL <- 10 <-> 15 <-> 20 <-> 30 -> NULL

1.Create  2.Insert left  3.Delete value
4.Display  5.Exit
Enter choice: 3
Enter value to delete: 20
20 deleted.

1.Create  2.Insert left  3.Delete value
4.Display  5.Exit
Enter choice: 4
List: NULL <- 10 <-> 15 <-> 30 -> NULL

1.Create  2.Insert left  3.Delete value
4.Display  5.Exit
Enter choice: 3
Enter value to delete: 99
Node not found.

1.Create  2.Insert left  3.Delete value
4.Display  5.Exit
Enter choice: 5
```
