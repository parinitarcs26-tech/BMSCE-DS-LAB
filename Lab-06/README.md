# Lab 6

Open Command Prompt inside this folder.

## Sort, Reverse and Concatenate Linked Lists

Compile:

```
gcc -std=c99 -Wall -Wextra sll_sort_reverse_concat.c -o sll_sort_reverse_concat.exe
```

Execute:

```
sll_sort_reverse_concat.exe
```

In PowerShell use `.\sll_sort_reverse_concat.exe`

Sample inputs (in order, Enter after each):

```
1 3 30 10 20 2 2 5 4 3 4 5 7
```

Output for these inputs (captured with GCC 13 on Linux):

```

1.Create list 1  2.Create list 2  3.Sort list 1
4.Reverse list 1  5.Concatenate  6.Display  7.Exit
Enter choice: 1
How many nodes? 3
Enter value: 30
Enter value: 10
Enter value: 20

1.Create list 1  2.Create list 2  3.Sort list 1
4.Reverse list 1  5.Concatenate  6.Display  7.Exit
Enter choice: 2
How many nodes? 2
Enter value: 5
Enter value: 4

1.Create list 1  2.Create list 2  3.Sort list 1
4.Reverse list 1  5.Concatenate  6.Display  7.Exit
Enter choice: 3
Sorted list 1: 10 -> 20 -> 30 -> NULL

1.Create list 1  2.Create list 2  3.Sort list 1
4.Reverse list 1  5.Concatenate  6.Display  7.Exit
Enter choice: 4
Reversed list 1: 30 -> 20 -> 10 -> NULL

1.Create list 1  2.Create list 2  3.Sort list 1
4.Reverse list 1  5.Concatenate  6.Display  7.Exit
Enter choice: 5
Concatenated list: 30 -> 20 -> 10 -> 5 -> 4 -> NULL

1.Create list 1  2.Create list 2  3.Sort list 1
4.Reverse list 1  5.Concatenate  6.Display  7.Exit
Enter choice: 7
```

## Stack and Queue using Linked List

Compile:

```
gcc -std=c99 -Wall -Wextra sll_stack_queue.c -o sll_stack_queue.exe
```

Execute:

```
sll_stack_queue.exe
```

In PowerShell use `.\sll_stack_queue.exe`

Sample inputs (in order, Enter after each):

```
2 1 10 1 20 3 2 4 30 4 40 6 5 6 7
```

Output for these inputs (captured with GCC 13 on Linux):

```

1.Push  2.Pop  3.Display stack
4.Enqueue  5.Dequeue  6.Display queue  7.Exit
Enter choice: 2
Stack Underflow!

1.Push  2.Pop  3.Display stack
4.Enqueue  5.Dequeue  6.Display queue  7.Exit
Enter choice: 1
Enter value: 10

1.Push  2.Pop  3.Display stack
4.Enqueue  5.Dequeue  6.Display queue  7.Exit
Enter choice: 1
Enter value: 20

1.Push  2.Pop  3.Display stack
4.Enqueue  5.Dequeue  6.Display queue  7.Exit
Enter choice: 3
Stack: 20 10 

1.Push  2.Pop  3.Display stack
4.Enqueue  5.Dequeue  6.Display queue  7.Exit
Enter choice: 2
20 popped.

1.Push  2.Pop  3.Display stack
4.Enqueue  5.Dequeue  6.Display queue  7.Exit
Enter choice: 4
Enter value: 30

1.Push  2.Pop  3.Display stack
4.Enqueue  5.Dequeue  6.Display queue  7.Exit
Enter choice: 4
Enter value: 40

1.Push  2.Pop  3.Display stack
4.Enqueue  5.Dequeue  6.Display queue  7.Exit
Enter choice: 6
Queue: 30 40 

1.Push  2.Pop  3.Display stack
4.Enqueue  5.Dequeue  6.Display queue  7.Exit
Enter choice: 5
30 deleted.

1.Push  2.Pop  3.Display stack
4.Enqueue  5.Dequeue  6.Display queue  7.Exit
Enter choice: 6
Queue: 40 

1.Push  2.Pop  3.Display stack
4.Enqueue  5.Dequeue  6.Display queue  7.Exit
Enter choice: 7
10 popped.
40 deleted.
```
