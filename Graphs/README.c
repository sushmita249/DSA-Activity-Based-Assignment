DATA STRUCTURES – GRAPH PROGRAMS

PROGRAM 1: GRAPH TRAVERSAL USING BFS (BREADTH FIRST SEARCH)
  
1. Problem Statement
Write a C program to represent a graph using an adjacency matrix and perform Breadth First Search (BFS) traversal starting from a given vertex.

2. Algorithm
Start.
Declare an adjacency matrix to represent the graph.
Read the number of vertices.
Read the adjacency matrix elements.
Initialize all vertices as unvisited.
Read the starting vertex.
Mark the starting vertex as visited.
Insert the starting vertex into the queue.
Repeat until the queue becomes empty:
Remove the front vertex from the queue.
Display the vertex.
Check all adjacent vertices.
If an adjacent vertex is not visited, mark it as visited and insert it into the queue.
Continue until all reachable vertices are visited.
Stop.
  
3. Sample Input
Enter number of vertices: 4
Enter adjacency matrix:
0 1 1 0
1 0 0 1
1 0 0 1
0 1 1 0
Enter starting vertex: 0

4. Sample Output
BFS Traversal: 0 1 2 3
  
5. Time Complexity
O(V²), where V is the number of vertices, because an adjacency matrix is used.

6. Space Complexity
O(V²) for storing the adjacency matrix.
O(V) auxiliary space for the queue and visited array.

PROGRAM 2: GRAPH TRAVERSAL USING DFS (DEPTH FIRST SEARCH)
  
1. Problem Statement
Write a C program to represent a graph using an adjacency matrix and perform Depth First Search (DFS) traversal starting from a given vertex.

2. Algorithm
Start.
Declare an adjacency matrix to represent the graph.
Read the number of vertices.
Read the adjacency matrix elements.
Initialize all vertices as unvisited.
Read the starting vertex.
Call the DFS function with the starting vertex.
Mark the current vertex as visited.
Display the current vertex.
Check all adjacent vertices.
If an adjacent vertex is not visited, recursively call the DFS function for that vertex.
Repeat until all reachable vertices are visited.
Stop.
  
3. Sample Input
Enter number of vertices: 4
Enter adjacency matrix:
0 1 1 0
1 0 0 1
1 0 0 1
0 1 1 0
Enter starting vertex: 0

4. Sample Output
DFS Traversal: 0 1 3 2

5. Time Complexity
O(V²), where V is the number of vertices, because an adjacency matrix is used.

6. Space Complexity
O(V²) for storing the adjacency matrix.
O(V) auxiliary space for the visited array and recursion stack.
Both programs use a visited array to avoid visiting vertices repeatedly.
