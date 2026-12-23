# Lab 8

Open Command Prompt inside this folder.

## Binary Search Tree

Compile:

```
gcc -std=c99 -Wall -Wextra binary_search_tree.c -o binary_search_tree.exe
```

Execute:

```
binary_search_tree.exe
```

In PowerShell use `.\binary_search_tree.exe`

Sample inputs (in order, Enter after each):

```
2 1 7 50 30 70 20 40 60 80 2 3 4 5 6
```

Output for these inputs (captured with GCC 13 on Linux):

```

1.Construct/Add  2.Inorder  3.Preorder
4.Postorder  5.Display tree  6.Exit
Enter choice: 2
Tree is empty.

1.Construct/Add  2.Inorder  3.Preorder
4.Postorder  5.Display tree  6.Exit
Enter choice: 1
How many values? 7
Enter value: 50
Enter value: 30
Enter value: 70
Enter value: 20
Enter value: 40
Enter value: 60
Enter value: 80

1.Construct/Add  2.Inorder  3.Preorder
4.Postorder  5.Display tree  6.Exit
Enter choice: 2
Inorder: 20 30 40 50 60 70 80 

1.Construct/Add  2.Inorder  3.Preorder
4.Postorder  5.Display tree  6.Exit
Enter choice: 3
Preorder: 50 30 20 40 70 60 80 

1.Construct/Add  2.Inorder  3.Preorder
4.Postorder  5.Display tree  6.Exit
Enter choice: 4
Postorder: 20 40 30 60 80 70 50 

1.Construct/Add  2.Inorder  3.Preorder
4.Postorder  5.Display tree  6.Exit
Enter choice: 5
        80
    70
        60
50
        40
    30
        20

1.Construct/Add  2.Inorder  3.Preorder
4.Postorder  5.Display tree  6.Exit
Enter choice: 6
```
