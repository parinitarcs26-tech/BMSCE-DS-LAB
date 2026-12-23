# Lab 3

Open Command Prompt inside this folder.

## Linear Queue using Array

Compile:

```
gcc -std=c99 -Wall -Wextra linear_queue.c -o linear_queue.exe
```

Execute:

```
linear_queue.exe
```

In PowerShell use `.\linear_queue.exe`

Sample inputs (in order, Enter after each):

```
2 1 10 1 20 1 30 1 40 1 50 1 2 3 4
```

Output for these inputs (captured with GCC 13 on Linux):

```

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 2
Queue is empty!

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter element: 10
10 inserted.

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter element: 20
20 inserted.

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter element: 30
30 inserted.

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter element: 40
40 inserted.

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter element: 50
50 inserted.

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 1
Queue Overflow!

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 2
10 deleted.

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 3
Queue (front to rear): 20 30 40 50 

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 4
```

## Circular Queue using Array

Compile:

```
gcc -std=c99 -Wall -Wextra circular_queue.c -o circular_queue.exe
```

Execute:

```
circular_queue.exe
```

In PowerShell use `.\circular_queue.exe`

Sample inputs (in order, Enter after each):

```
3 1 10 1 20 1 30 1 40 1 50 1 2 1 60 3 4
```

Output for these inputs (captured with GCC 13 on Linux):

```

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 3
Queue is empty!

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter element: 10
10 inserted.

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter element: 20
20 inserted.

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter element: 30
30 inserted.

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter element: 40
40 inserted.

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter element: 50
50 inserted.

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 1
Queue Overflow!

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 2
10 deleted.

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 1
Enter element: 60
60 inserted.

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 3
Queue (front to rear): 20 30 40 50 60 

1.Insert  2.Delete  3.Display  4.Exit
Enter choice: 4
```
