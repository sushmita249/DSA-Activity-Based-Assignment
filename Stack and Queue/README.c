DATA STRUCTURES – STACK AND QUEUE PROGRAMS

PROGRAM 1: IMPLEMENTATION OF STACK USING ARRAY
  
1. Problem Statement
Write a C program to implement a Stack using an array and perform Push, Pop, Peek and Display operations.

2. Algorithm
Start.
Declare an array to store stack elements.
Initialize TOP = -1.
Display the stack menu.
Read the user's choice.
If the choice is PUSH:
Check whether the stack is full.
If full, display Stack Overflow.
Otherwise, increment TOP and insert the element.
If the choice is POP:
Check whether the stack is empty.
If empty, display Stack Underflow.
Otherwise, delete the top element and decrement TOP.
If the choice is PEEK:
Display the top element if the stack is not empty.
If the choice is DISPLAY:
Display all stack elements from TOP to 0.
If the choice is EXIT, terminate the program.
Repeat the operations until the user selects EXIT.
Stop.
  
3. Sample Input
Enter your choice: 1
Enter value: 10
Enter your choice: 1
Enter value: 20
Enter your choice: 1
Enter value: 30
Enter your choice: 4
Enter your choice: 2
Enter your choice: 3

4. Sample Output
10 inserted into stack
20 inserted into stack
30 inserted into stack
Stack elements:
30
20
10
30 deleted from stack
Top element = 20

5. Time Complexity
Push: O(1)
Pop: O(1)
Peek: O(1)
Display: O(n)
  
6. Space Complexity
O(n), where n is the maximum size of the stack array.

PROGRAM 2: IMPLEMENTATION OF QUEUE USING ARRAY

1. Problem Statement
Write a C program to implement a Queue using an array and perform Enqueue, Dequeue, Peek and Display operations.

2. Algorithm
Start.
Declare an array to store queue elements.
Initialize FRONT = -1 and REAR = -1.
Display the queue menu.
Read the user's choice.
If the choice is ENQUEUE:
Check whether the queue is full.
If full, display Queue Overflow.
Otherwise, increment REAR and insert the element.
If FRONT = -1, set FRONT = 0.
If the choice is DEQUEUE:
Check whether the queue is empty.
If empty, display Queue Underflow.
Otherwise, delete the front element and increment FRONT.
If FRONT becomes greater than REAR, reset both to -1.
If the choice is PEEK:
Display the front element if the queue is not empty.
If the choice is DISPLAY:
Display all queue elements from FRONT to REAR.
If the choice is EXIT, terminate the program.
Repeat the operations until the user selects EXIT.
Stop.
  
3. Sample Input
Enter your choice: 1
Enter value: 10
Enter your choice: 1
Enter value: 20
Enter your choice: 1
Enter value: 30
Enter your choice: 4
Enter your choice: 2
Enter your choice: 3

4. Sample Output
10 inserted into queue
20 inserted into queue
30 inserted into queue
Queue elements:
10 20 30
10 deleted from queue
Front element = 20

5. Time Complexity
Enqueue: O(1)
Dequeue: O(1)
Peek: O(1)
Display: O(n)
  
6. Space Complexity
O(n), where n is the maximum size of the queue array
