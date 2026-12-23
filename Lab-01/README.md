# Lab 1

Open Command Prompt inside this folder.

## Stack using Array

Compile:

```
gcc -std=c99 -Wall -Wextra stack_array.c -o stack_array.exe
```

Execute:

```
stack_array.exe
```

In PowerShell use `.\stack_array.exe`

Sample inputs (in order, Enter after each):

```
2 1 10 1 20 1 30 3 2 3 1 40 1 50 1 60 1 4
```

Output for these inputs (captured with GCC 13 on Linux):

```

1.Push  2.Pop  3.Display  4.Exit
Enter choice: 2
Stack Underflow! Stack is empty.

1.Push  2.Pop  3.Display  4.Exit
Enter choice: 1
Enter element to push: 10
10 pushed.

1.Push  2.Pop  3.Display  4.Exit
Enter choice: 1
Enter element to push: 20
20 pushed.

1.Push  2.Pop  3.Display  4.Exit
Enter choice: 1
Enter element to push: 30
30 pushed.

1.Push  2.Pop  3.Display  4.Exit
Enter choice: 3
Stack (top to bottom): 30 20 10 

1.Push  2.Pop  3.Display  4.Exit
Enter choice: 2
30 popped.

1.Push  2.Pop  3.Display  4.Exit
Enter choice: 3
Stack (top to bottom): 20 10 

1.Push  2.Pop  3.Display  4.Exit
Enter choice: 1
Enter element to push: 40
40 pushed.

1.Push  2.Pop  3.Display  4.Exit
Enter choice: 1
Enter element to push: 50
50 pushed.

1.Push  2.Pop  3.Display  4.Exit
Enter choice: 1
Enter element to push: 60
60 pushed.

1.Push  2.Pop  3.Display  4.Exit
Enter choice: 1
Stack Overflow! Cannot push.

1.Push  2.Pop  3.Display  4.Exit
Enter choice: 4
```
