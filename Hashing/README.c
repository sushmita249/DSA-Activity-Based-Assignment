DATA STRUCTURES – HASHING PROGRAMS

PROGRAM 1: HASHING USING LINEAR PROBING
  
1. Problem Statement
Write a C program to implement a Hash Table using Linear Probing technique to resolve collisions and perform insertion, searching and display operations.

2. Algorithm
Start.
Declare a hash table of size 10.
Initialize all hash table positions to -1.
Read the number of elements.
Read the key values one by one.
Calculate the hash index using the hash function:

index = key % SIZE

Check whether the calculated position is empty.
If the position is empty, insert the key.
If the position is occupied, check the next position using Linear Probing.
Repeat until an empty position is found or the table becomes full.
Read the key to be searched.
Calculate its hash index and search for the key using Linear Probing.
Display whether the key is found or not.
Display all hash table elements.
Stop.
  
3. Sample Input
Enter number of elements: 5
Enter key: 10
Enter key: 20
Enter key: 30
Enter key: 25
Enter key: 15
Enter key to search: 25

4. Sample Output
10 inserted successfully
20 inserted successfully
30 inserted successfully
25 inserted successfully
15 inserted successfully
Hash Table:
0 : 10
1 : 20
2 : 30
3 : 25
4 : 15
5 : Empty
6 : Empty
7 : Empty
8 : Empty
9 : Empty
25 found at index 3

5. Time Complexity
Insertion (Average Case): O(1)
Insertion (Worst Case): O(n)
Searching (Average Case): O(1)
Searching (Worst Case): O(n)
Display: O(n)
  
6. Space Complexity
O(n), where n is the size of the hash table.

PROGRAM 2: HASHING USING QUADRATIC PROBING
  
1. Problem Statement
Write a C program to implement a Hash Table using Quadratic Probing technique to resolve collisions and perform insertion, searching and display operations.

2. Algorithm
Start.
Declare a hash table of size 10.
Initialize all hash table positions to -1.
Read the number of elements.
Read the key values one by one.
Calculate the hash index using the hash function:

index = key % SIZE

Check whether the calculated position is empty.
If the position is empty, insert the key.
If the position is occupied, calculate the next position using the Quadratic Probing formula:

newIndex = (index + i * i) % SIZE

Repeat until an empty position is found or all possible attempts are completed.
Read the key to be searched.
Calculate its hash index.
Search for the key using the Quadratic Probing formula.
If the key is found, display its position.
Otherwise, display that the key is not found.
Display all hash table elements.
Stop.
  
3. Sample Input
Enter number of elements: 5
Enter key: 10
Enter key: 20
Enter key: 30
Enter key: 25
Enter key: 15
Enter key to search: 25

4. Sample Output
10 inserted successfully
20 inserted successfully
30 inserted successfully
25 inserted successfully
15 inserted successfully

Hash Table:
0 : 10
1 : 20
2 : 30
3 : 25
4 : 15
5 : Empty
6 : Empty
7 : Empty
8 : Empty
9 : Empty
25 found at index 3

5. Time Complexity
Insertion (Average Case): O(1)
Insertion (Worst Case): O(n)
Searching (Average Case): O(1)
Searching (Worst Case): O(n)
Display: O(n)
  
6. Space Complexity
O(n), where n is the size of the hash table.
