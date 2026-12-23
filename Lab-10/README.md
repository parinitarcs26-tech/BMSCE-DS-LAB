# Lab 10

Open Command Prompt inside this folder.

## Employee Record Hashing (Linear Probing)

Compile:

```
gcc -std=c99 -Wall -Wextra employee_hashing.c -o employee_hashing.exe
```

Execute:

```
employee_hashing.exe
```

In PowerShell use `.\employee_hashing.exe`

Sample inputs (in order, Enter after each):

```
10 2 1 5674 Divya 4 3 5674 3 9999 5
```

Output for these inputs (captured with GCC 13 on Linux):

```
Enter hash table size m (1-100): 10

1.Insert  2.Load from file  3.Search
4.Display  5.Exit
Enter choice: 2
Key 1234: H(K) = 04, stored at 04
Key 2345: H(K) = 05, stored at 05
Key 3456: H(K) = 06, stored at 06
Collision at address 04
Collision at address 05
Collision at address 06
Key 4564: H(K) = 04, stored at 07

1.Insert  2.Load from file  3.Search
4.Display  5.Exit
Enter choice: 1
Enter 4-digit employee key: 5674
Enter first name: Divya
Collision at address 04
Collision at address 05
Collision at address 06
Collision at address 07
Key 5674: H(K) = 04, stored at 08

1.Insert  2.Load from file  3.Search
4.Display  5.Exit
Enter choice: 4

Address  Key   Name
00       ----  (empty)
01       ----  (empty)
02       ----  (empty)
03       ----  (empty)
04       1234  Asha
05       2345  Ravi
06       3456  Meena
07       4564  Kiran
08       5674  Divya
09       ----  (empty)

1.Insert  2.Load from file  3.Search
4.Display  5.Exit
Enter choice: 3
Enter 4-digit employee key: 5674
Found Divya at address 08

1.Insert  2.Load from file  3.Search
4.Display  5.Exit
Enter choice: 3
Enter 4-digit employee key: 9999
Record not found.

1.Insert  2.Load from file  3.Search
4.Display  5.Exit
Enter choice: 5
```
