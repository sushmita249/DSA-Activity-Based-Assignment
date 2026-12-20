DATA STRUCTURES – THREADED BINARY TREE PROGRAMS

PROGRAM 1: THREADED BINARY TREE CREATION AND INORDER TRAVERSAL
  
1. Problem Statement
Write a C program to create a Threaded Binary Tree by inserting elements and perform Inorder Traversal using threads without using recursion or an additional stack.

2. Algorithm
Start.
Define a node structure containing data, left pointer, right pointer, lthread and rthread.
Initialize the root as NULL.
Read the number of nodes from the user.
Read the node values one by one.
Create a new node using dynamic memory allocation.
If the root is NULL, make the new node the root.
Otherwise, compare the new value with the current node.
If the value is smaller, move to the left subtree.
If the value is greater, move to the right subtree.
Insert the new node at the appropriate position and update the threads.
Find the leftmost node of the tree.
Display the current node.
If the right pointer is a thread, move to its inorder successor.
Otherwise, move to the leftmost node of the right subtree.
Repeat until the pointer becomes NULL.
Stop.
  
3. Sample Input
Enter number of nodes: 5
Enter value: 50
Enter value: 30
Enter value: 70
Enter value: 20
Enter value: 40

4. Sample Output
Inorder Traversal: 20 30 40 50 70

5. Time Complexity
Insertion: O(h) per node.
Inorder Traversal: O(n).
Total insertion time: O(nh).
Where n is the number of nodes and h is the height of the tree.
Worst-case insertion time: O(n²).

6. Space Complexity
Tree storage: O(n).
Auxiliary space for traversal: O(1).
  
PROGRAM 2: INORDER TRAVERSAL OF THREADED BINARY TREE WITHOUT RECURSION
  
1. Problem Statement
Write a C program to create a Threaded Binary Tree and perform Inorder Traversal without using recursion or an additional stack.

2. Algorithm
Start.
Define a node structure containing data, left pointer, right pointer, lthread and rthread.
Initialize the root as NULL.
Read the number of nodes.
Read the node values one by one.
Create new nodes using dynamic memory allocation.
Insert the nodes into the Threaded Binary Tree according to the BST property.
Update the left and right threads during insertion.
Find the leftmost node of the tree.
Display the current node's data.
If the right pointer is a thread, move to the right pointer.
Otherwise, move to the leftmost node of the right subtree.
Repeat the process until the pointer becomes NULL.
Display the inorder traversal.
Stop.
  
3. Sample Input
Enter number of nodes: 5
Enter value: 40
Enter value: 20
Enter value: 60
Enter value: 10
Enter value: 30

4. Sample Output
Inorder Traversal: 10 20 30 40 60
  
5. Time Complexity
Insertion: O(h) per node.
Inorder Traversal: O(n).
Total insertion time: O(nh).
Worst-case insertion time: O(n²).

6. Space Complexity
Tree storage: O(n).
Auxiliary space for traversal: O(1).
IMPORTANT CONCEPTS OF THREADED BINARY TREE
A Threaded Binary Tree is a binary tree in which NULL pointers are replaced with special links called threads.
Left thread points to the inorder predecessor.
Right thread points to the inorder successor.
Inorder traversal can be performed without recursion.
A threaded binary tree makes efficient use of NULL pointers.
lthread = 0 indicates a left child.
lthread = 1 indicates a left thread.
rthread = 0 indicates a right child.
rthread = 1 indicates a right thread.
Conion: Both programs create a Threaded Binary Tree and perform Inorder Traversal using threads without recursion or an additional stack.
