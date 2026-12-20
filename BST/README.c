DATA STRUCTURES – BINARY SEARCH TREE (BST)

PROGRAM 1: BST-INSERTION AND TREE TRAVERSAL
  
1. Problem Statement
Write a C program to create a Binary Search Tree by inserting elements and perform Inorder, Preorder and Postorder traversal operations.

2. Algorithm
Start.
Create a Binary Search Tree with root initialized to NULL.
Read the number of nodes from the user.
Read the values of the nodes.
Create a new node using dynamic memory allocation.
If the root is NULL, insert the new node as the root.
If the value is smaller than the root, insert it into the left subtree.
If the value is greater than the root, insert it into the right subtree.
Repeat the insertion process until all elements are inserted.
Perform Inorder traversal (Left, Root, Right).
Perform Preorder traversal (Root, Left, Right).
Perform Postorder traversal (Left, Right, Root).
Display all traversal results.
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
Preorder Traversal: 50 30 20 40 70
Postorder Traversal: 20 40 30 70 50

5. Time Complexity
Insertion (average case): O(log n)
Insertion (worst case): O(n)
Inorder Traversal: O(n)
Preorder Traversal: O(n)
Postorder Traversal: O(n)
  
6. Space Complexity
O(n) for storing the tree nodes.
O(h) auxiliary space for recursive operations, where h is the height of the tree.
Worst-case auxiliary space: O(n).

PROGRAM 2: BST-SEARCHING AN ELEMENT
  
1. Problem Statement
Write a C program to create a Binary Search Tree and search for a given element in the tree.

2. Algorithm
Start.
Create a Binary Search Tree with root initialized to NULL.
Read the number of nodes from the user.
Read the values of the nodes.
Create a new node using dynamic memory allocation.
Insert the elements into the Binary Search Tree according to BST properties.
Read the element to be searched.
Compare the search element with the root node.
If both values are equal, display the element as found.
If the search element is smaller, search in the left subtree.
If the search element is greater, search in the right subtree.
Repeat until the element is found or the tree becomes NULL.
If the element is found, display "Element found in BST".
Otherwise, display "Element not found in BST".
Stop.
  
3. Sample Input
Enter number of nodes: 5
Enter value: 50
Enter value: 30
Enter value: 70
Enter value: 20
Enter value: 40
Enter element to search: 30

4. Sample Output
30 is found in BST

5. Time Complexity
Insertion (average case): O(log n)
Insertion (worst case): O(n)
Searching (average case): O(log n)
Searching (worst case): O(n)

6. Space Complexity
O(n) for storing the tree nodes.
O(h) auxiliary space for recursive insertion and searching, where h is the height of the tree.
Worst-case auxiliary space: O(n).
