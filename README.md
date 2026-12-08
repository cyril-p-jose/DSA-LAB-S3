# 📚 Data Structures and Algorithms Lab – S3

<p align="center">
  <strong>Learn • Understand • Implement • Practice</strong>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Language-C-blue.svg" />
  <img src="https://img.shields.io/badge/Semester-3-orange.svg" />
  <img src="https://img.shields.io/badge/Subject-DSA-green.svg" />
  <img src="https://img.shields.io/badge/Status-Learning-yellow.svg" />
</p>

## 📖 About

Welcome to **DSA-LAB-S3**!

This repository contains the concepts, algorithms, and C programming implementations covered in the **Data Structures and Algorithms Laboratory (Semester 3)**.

The purpose of this repository is not just to provide source code, but also to help students understand how different data structures work, how their operations are performed, and how they can be implemented using C.

Each topic includes explanations of fundamental concepts, important operations, algorithms, time complexities, and practical implementations wherever available.

This repository can be used as a learning resource for:
- Understanding Data Structures and Algorithms.
- Practicing C programming.
- Preparing for DSA laboratory examinations.
- Learning algorithms step by step.
- Revising important concepts and time complexities.

---

# 📑 Table of Contents

1. [Introduction to Data Structures](#1-introduction-to-data-structures)
2. [Arrays](#2-arrays)
3. [Searching Algorithms](#3-searching-algorithms)
4. [Sorting Algorithms](#4-sorting-algorithms)
5. [Stack](#5-stack)
6. [Queue](#6-queue)
7. [Linked Lists](#7-linked-lists)
8. [Trees](#8-trees)
9. [Graphs](#9-graphs)
10. [Hashing](#10-hashing)
11. [Sparse Matrix](#11-sparse-matrix)
12. [Programming Environment](#12-programming-environment)
13. [How to Run the Programs](#13-how-to-run-the-programs)

---

## 1. Introduction to Data Structures

A **Data Structure** is a way of organizing and storing data in a computer so that it can be accessed, modified, and processed efficiently.

Data structures help in managing large amounts of information and performing operations such as insertion, deletion, searching, and sorting.

### Classification of Data Structures

**1. Linear Data Structures**

Elements are arranged sequentially, one after another.

Examples:
- Arrays
- Stack
- Queue
- Linked Lists

**2. Non-Linear Data Structures**

Elements are arranged in hierarchical or interconnected relationships.

Examples:
- Trees
- Graphs

### Basic Operations

| Operation | Description |
|---|---|
| Traversal | Visiting each element |
| Insertion | Adding a new element |
| Deletion | Removing an element |
| Searching | Finding a particular element |
| Sorting | Arranging elements in order |
| Updating | Modifying an existing element |

---

## 2. Arrays

An **Array** is a linear data structure that stores elements of the same data type in contiguous memory locations.

Each element is accessed using an index, starting from 0 in C.

### Example

```c
int a[5] = {10, 20, 30, 40, 50};
```

### Basic Operations

- **Traversal:** Accessing and displaying all elements.
- **Insertion:** Adding an element at a specified position.
- **Deletion:** Removing an element from a specified position.
- **Searching:** Finding an element in the array.
- **Updating:** Changing the value of an element.

### Advantages
- Easy access using indexes.
- Simple implementation.
- Efficient element access.

### Limitations
- Fixed size in ordinary static arrays.
- Insertion and deletion may require shifting elements.
- Requires contiguous memory allocation.

### Time Complexity

| Operation | Complexity |
|---|---|
| Access | O(1) |
| Searching | O(n) |
| Insertion | O(n) |
| Deletion | O(n) |

---

## 3. Searching Algorithms

Searching is the process of finding a particular element in a collection of data.

### 3.1 Linear Search

Linear Search checks each element sequentially until the required element is found or the array ends.

**Working:**
1. Start from the first element.
2. Compare the element with the search key.
3. If they match, return the position.
4. Otherwise, move to the next element.
5. Repeat until the element is found or all elements are checked.

**Time Complexity:**
- Best Case: O(1)
- Worst Case: O(n)

**Advantage:** Works with both sorted and unsorted arrays.

### 3.2 Binary Search

Binary Search repeatedly divides a sorted array into two halves to find the required element.

**Working:**
1. Find the middle element.
2. Compare it with the search key.
3. If equal, the element is found.
4. If the key is smaller, search the left half.
5. If the key is larger, search the right half.
6. Repeat until the element is found or the search range becomes empty.

**Time Complexity:**
- Best Case: O(1)
- Worst Case: O(log n)

**Important:** Binary Search requires sorted data.

---

## 4. Sorting Algorithms

Sorting is the process of arranging data in a particular order, usually ascending or descending.

### 4.1 Bubble Sort

Bubble Sort repeatedly compares adjacent elements and swaps them if they are in the wrong order.

After each pass, the largest unsorted element moves to its correct position.

**Time Complexity:**
- Best Case: O(n) with an optimized implementation.
- Average Case: O(n²)
- Worst Case: O(n²)

### 4.2 Selection Sort

Selection Sort repeatedly finds the smallest element from the unsorted portion and places it at the beginning.

**Working:**
1. Find the smallest element.
2. Swap it with the first unsorted element.
3. Move to the next position.
4. Repeat until the array is sorted.

**Time Complexity:** O(n²)

### 4.3 Insertion Sort

Insertion Sort builds a sorted array one element at a time by inserting each element into its correct position.

**Time Complexity:**
- Best Case: O(n)
- Average Case: O(n²)
- Worst Case: O(n²)

### 4.4 Quick Sort

Quick Sort follows the Divide and Conquer technique.

It selects a pivot element and partitions the array so that smaller elements are placed before the pivot and larger elements after it.

The same process is recursively applied to the subarrays.

**Time Complexity:**
- Best/Average Case: O(n log n)
- Worst Case: O(n²)

### 4.5 Merge Sort

Merge Sort divides the array into smaller subarrays, sorts them recursively, and merges them into a sorted array.

It also follows the Divide and Conquer technique.

**Time Complexity:**
- Best Case: O(n log n)
- Average Case: O(n log n)
- Worst Case: O(n log n)

### Sorting Comparison

| Algorithm | Best Case | Average Case | Worst Case |
|---|---|---|---|
| Bubble Sort* | O(n) | O(n²) | O(n²) |
| Selection Sort | O(n²) | O(n²) | O(n²) |
| Insertion Sort | O(n) | O(n²) | O(n²) |
| Quick Sort | O(n log n) | O(n log n) | O(n²) |
| Merge Sort | O(n log n) | O(n log n) | O(n log n) |

*Bubble Sort best case assumes an optimized version with a swap flag.*

---

## 5. Stack

A **Stack** is a linear data structure that follows the **LIFO (Last In, First Out)** principle.

The element inserted last is removed first.

### Basic Operations

- **Push:** Insert an element at the top.
- **Pop:** Remove the top element.
- **Peek:** View the top element without removing it.
- **Display:** Display all stack elements.

### Important Conditions

- **Stack Overflow:** Occurs when trying to insert into a full stack.
- **Stack Underflow:** Occurs when trying to delete from an empty stack.

### Stack Implementation

A stack can be implemented using:
- Arrays
- Linked Lists

### Applications of Stack

- Function calls and recursion.
- Undo and redo operations.
- Expression conversion and evaluation.
- Parentheses matching.
- Browser navigation.
- Expression tree construction.

### Important Stack-Based Concepts

**5.1 Infix to Postfix Conversion**

Infix expressions place operators between operands.

Example: `A+B`

Postfix expressions place operators after operands.

Example: `AB+`

A stack is used to manage operators according to precedence and associativity.

**5.2 Postfix Expression Evaluation**

Postfix expressions are evaluated using a stack.

Operands are pushed onto the stack. When an operator is encountered, operands are popped, the operation is performed, and the result is pushed back.

**5.3 Text Editor Using Stack**

A simple text editor can use a stack to store characters.

- Insert: Push a character.
- Delete: Pop the last character.
- Display: Print the stored characters.

**5.4 Expression Tree**

An Expression Tree is a binary tree used to represent arithmetic expressions.

- Leaf nodes represent operands.
- Internal nodes represent operators.
- Postfix expressions can be used to construct expression trees using a stack.

### Time Complexity

| Operation | Complexity |
|---|---|
| Push | O(1) |
| Pop | O(1) |
| Peek | O(1) |
| Display | O(n) |

---

## 6. Queue

A **Queue** is a linear data structure that follows the **FIFO (First In, First Out)** principle.

The element inserted first is removed first.

### Basic Operations

- **Enqueue:** Insert an element at the rear.
- **Dequeue:** Delete an element from the front.
- **Peek:** View the front element.
- **Display:** Display all queue elements.

### 6.1 Linear Queue

A Linear Queue is a queue in which insertion takes place at the rear and deletion takes place at the front.

**Conditions:**
- Initially: `front = -1`, `rear = -1`
- Overflow: `rear == MAX - 1`
- Underflow: `front == -1 && rear == -1`

**Limitation:** Deleted positions at the beginning cannot be reused in a simple array implementation.

### 6.2 Circular Queue

A Circular Queue connects the last position back to the first position, allowing unused spaces to be reused.

The next position is calculated using:

```c
rear = (rear + 1) % MAX;
```

**Full Condition:**

```c
(rear + 1) % MAX == front
```

### 6.3 Deque

A **Deque (Double Ended Queue)** allows insertion and deletion at both ends.

Operations:
- Insert Front
- Insert Rear
- Delete Front
- Delete Rear

Types:
- Input Restricted Deque
- Output Restricted Deque

### Applications of Queue

- CPU scheduling.
- Printer scheduling.
- Customer service systems.
- Breadth First Search.
- Task scheduling.
- Data buffering.

### Time Complexity

| Operation | Complexity |
|---|---|
| Enqueue | O(1) |
| Dequeue | O(1) |
| Display | O(n) |

---

## 7. Linked Lists

A **Linked List** is a dynamic linear data structure consisting of nodes.

Each node contains:
- Data
- Pointer(s) to other nodes

Unlike arrays, linked list nodes do not need to be stored in contiguous memory locations.

### 7.1 Singly Linked List

Each node contains data and a pointer to the next node.

**Structure:**

```c
struct node
{
    int data;
    struct node *next;
};
```

**Operations:**
- Insertion at beginning.
- Insertion at end.
- Insertion at a specific position.
- Deletion from beginning.
- Deletion from end.
- Searching.
- Traversal.

### 7.2 Doubly Linked List

Each node contains data, a pointer to the previous node, and a pointer to the next node.

**Structure:**

```c
struct node
{
    int data;
    struct node *prev;
    struct node *next;
};
```

**Advantages:**
- Forward and backward traversal.
- Easier deletion when a node pointer is available.
- Useful for navigation systems.

### 7.3 Polynomial Addition Using Linked List

A polynomial can be represented using linked list nodes.

Each node stores:
- Coefficient
- Exponent
- Pointer to the next term

Example:

`5x² + 3x + 2`

Each term is stored as a separate node.

During polynomial addition, terms with equal exponents are added together.

### Applications of Linked Lists

- Music playlists.
- Browser forward and backward navigation.
- Dynamic memory management.
- Polynomial representation.
- Implementing stacks and queues.

### Time Complexity

| Operation | Singly Linked List |
|---|---|
| Traversal | O(n) |
| Searching | O(n) |
| Insert at beginning | O(1) |
| Delete at beginning | O(1) |
| Insert at end | O(n) without tail pointer |

---

## 8. Trees

A **Tree** is a non-linear hierarchical data structure consisting of nodes connected by edges.

The topmost node is called the **Root**.

### Important Terminology

| Term | Description |
|---|---|
| Root | Topmost node |
| Parent | Node having child nodes |
| Child | Node connected below a parent |
| Leaf | Node with no children |
| Edge | Connection between two nodes |
| Degree | Number of children of a node |
| Height | Length of the longest downward path, measured in edges |

### 8.1 Binary Tree

A Binary Tree is a tree in which each node can have at most two children:
- Left Child
- Right Child

**Structure:**

```c
struct node
{
    int data;
    struct node *left;
    struct node *right;
};
```

### Binary Tree Traversals

**Inorder:** Left → Root → Right

**Preorder:** Root → Left → Right

**Postorder:** Left → Right → Root

These traversals are performed recursively.

### 8.2 Binary Search Tree (BST)

A Binary Search Tree is a binary tree that follows the ordering property:

- Left subtree contains smaller values.
- Right subtree contains larger values.

**Operations:**
- Insertion
- Deletion
- Searching
- Inorder Traversal
- Preorder Traversal
- Postorder Traversal

**Important:** Inorder traversal of a BST produces elements in sorted order when the BST follows the standard ordering property.

**Average Time Complexity:** O(log n) for search, insertion, and deletion in a reasonably balanced tree.

**Worst Case:** O(n) in a skewed tree.

### 8.3 Expression Tree

An Expression Tree represents an arithmetic expression using a binary tree.

- Operators are stored in internal nodes.
- Operands are stored in leaf nodes.

Example:

`(A+B)*C`

The root is `*`, its left child is `+`, and its right child is `C`.

Expression trees can be constructed from postfix expressions using a stack.

### Applications of Trees

- File systems.
- Database indexing.
- Expression evaluation.
- Searching and sorting.
- Hierarchical data representation.

---

## 9. Graphs

A **Graph** is a non-linear data structure consisting of vertices (nodes) and edges (connections).

A graph is represented as:

`G = (V, E)`

Where:
- V represents the set of vertices.
- E represents the set of edges.

### Types of Graphs

- Directed Graph: Edges have directions.
- Undirected Graph: Edges have no directions.
- Weighted Graph: Edges have associated weights.
- Unweighted Graph: Edges have no associated weights.

### Graph Representation

**1. Adjacency Matrix**

A two-dimensional array is used to represent connections between vertices.

**2. Adjacency List**

Each vertex maintains a list of its adjacent vertices.

### 9.1 Breadth First Search (BFS)

BFS is a graph traversal algorithm that visits vertices level by level.

It uses a **Queue**.

**Working:**
1. Start from a source vertex.
2. Mark it as visited.
3. Insert it into the queue.
4. Remove a vertex from the queue.
5. Visit its unvisited adjacent vertices.
6. Insert them into the queue.
7. Repeat until the queue becomes empty.

### 9.2 Depth First Search (DFS)

DFS explores as far as possible along one path before backtracking.

It uses:
- Stack, or
- Recursion (implicit call stack).

### Applications of Graphs

- Social networks.
- Road maps and navigation.
- Computer networks.
- Web page linking.
- Network routing.

### Time Complexity

With an adjacency list:
- BFS: O(V + E)
- DFS: O(V + E)

---

## 10. Hashing

**Hashing** is a technique used to store and retrieve data efficiently using a hash function.

A hash function converts a key into an index in a hash table.

### Hash Function

A simple hash function is:

```c
index = key % SIZE;
```

### Collision

A collision occurs when two or more keys generate the same hash index.

### Collision Resolution Techniques

**10.1 Linear Probing**

Linear Probing checks the next available position sequentially when a collision occurs.

Formula:

```c
index = (key % SIZE
