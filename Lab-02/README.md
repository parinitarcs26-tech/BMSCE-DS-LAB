# Lab 2

Open Command Prompt inside this folder.

## Infix to Postfix Conversion

Compile:

```
gcc -std=c99 -Wall -Wextra infix_to_postfix.c -o infix_to_postfix.exe
```

Execute:

```
infix_to_postfix.exe
```

In PowerShell use `.\infix_to_postfix.exe`

Sample inputs (in order, Enter after each):

```
(A+B)*(C-D)/E
```

Output for these inputs (captured with GCC 13 on Linux):

```
Enter infix expression: (A+B)*(C-D)/E
Postfix expression: AB+CD-*E/
```
