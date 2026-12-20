DATA STRUCTURES – TREE PROGRAMS

PROGRAM 1: BINARY TREE TRAVERSAL
1. Problem Statement
Write a C program to create a binary tree and perform Inorder, Preorder and Postorder traversal operations.

2. Algorithm
Start.
Create a binary tree using nodes.
Allocate memory for each node using malloc().
Assign values to root, left and right nodes.
Perform Inorder traversal (Left, Root, Right).
Perform Preorder traversal (Root, Left, Right).
Perform Postorder traversal (Left, Right, Root).
Display all traversal results.
Stop.
  
3. Sample Input
       1
      / \
     2   3
    / \
   4   5

4. Sample Output
Inorder Traversal: 4 2 5 1 3
Preorder Traversal: 1 2 4 5 3
Postorder Traversal: 4 5 2 3 1

5. Time Complexity
Inorder Traversal: O(n)
Preorder Traversal: O(n)
Postorder Traversal: O(n)
  
6. Space Complexity
O(n) for storing tree nodes and O(h) auxiliary recursion space, where h is the height of the tree. Worst case: O(n).

PROGRAM 2: BINARY TREE USING LEVEL ORDER INSERTION
  
1. Problem Statement
Write a C program to create a binary tree by inserting nodes in level order using a queue and display the elements using Level Order Traversal.

2. Algorithm
Start.
Initialize root as NULL.
Read the number of nodes.
Read the node values.
Create a new node using malloc().
If root is NULL, assign the new node as root.
Otherwise, insert the node at the first available position using a queue.
Repeat until all nodes are inserted.
Insert root into the queue.
Remove the front node and display its data.
Insert its left and right children into the queue if available.
Repeat until the queue becomes empty.
Stop.
  
3. Sample Input
Enter number of nodes: 5
Enter node value: 10
Enter node value: 20
Enter node value: 30
Enter node value: 40
Enter node value: 50

4. Sample Output
Level Order Traversal: 10 20 30 40 50

5. Time Complexity
Single insertion: O(n) worst case.
Inserting n nodes: O(n²) worst case.
Level Order Traversal: O(n).

6. Space Complexity
O(n) for storing tree nodes and O(n) for the queue.
Overall Space Complexity: O(n).
