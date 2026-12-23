# Lab 9

Open Command Prompt inside this folder.

## Breadth First Search

Compile:

```
gcc -std=c99 -Wall -Wextra bfs.c -o bfs.exe
```

Execute:

```
bfs.exe
```

In PowerShell use `.\bfs.exe`

Sample inputs (in order, Enter after each):

```
4 0 1 1 0 1 0 0 1 1 0 0 0 0 1 0 0 1
```

Output for these inputs (captured with GCC 13 on Linux):

```
Enter number of vertices (1-10): 4
Enter 1 if there is an edge, else 0.
Edge 1 to 1: 0
Edge 1 to 2: 1
Edge 1 to 3: 1
Edge 1 to 4: 0
Edge 2 to 1: 1
Edge 2 to 2: 0
Edge 2 to 3: 0
Edge 2 to 4: 1
Edge 3 to 1: 1
Edge 3 to 2: 0
Edge 3 to 3: 0
Edge 3 to 4: 0
Edge 4 to 1: 0
Edge 4 to 2: 1
Edge 4 to 3: 0
Edge 4 to 4: 0
Enter starting vertex: 1
BFS traversal: 1 2 3 4
```

## Graph Connectivity using DFS

Compile:

```
gcc -std=c99 -Wall -Wextra dfs_connectivity.c -o dfs_connectivity.exe
```

Execute:

```
dfs_connectivity.exe
```

In PowerShell use `.\dfs_connectivity.exe`

Sample inputs (in order, Enter after each):

```
4 1 1 0 0 1 0
```

Output for these inputs (captured with GCC 13 on Linux):

```
Enter number of vertices (1-10): 4
Enter 1 if there is an edge, else 0.
Edge 1 - 2: 1
Edge 1 - 3: 1
Edge 1 - 4: 0
Edge 2 - 3: 0
Edge 2 - 4: 1
Edge 3 - 4: 0
DFS traversal from vertex 1: 1 2 4 3 
The graph is connected.
```
