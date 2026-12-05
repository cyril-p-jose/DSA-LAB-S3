
# Algorithm: Implementation of Circular Queue Using Array

1. **START**

2. Initialize an array `q[MAX]` and set `front = -1` and `rear = -1`.

3. Display the menu:
   - Enqueue
   - Dequeue
   - Display
   - Exit

4. Read the user's choice.

5. Perform the following operations:

   **a) Enqueue (Insertion)**
   - Read the element to be inserted.
   - If `(rear + 1) % MAX == front`, display "Overflow".
   - Else if `front == -1` and `rear == -1`, set `front = rear = 0` and insert the element at `q[rear]`.
   - Otherwise, set `rear = (rear + 1) % MAX` and insert the element at `q[rear]`.

   **b) Dequeue (Deletion)**
   - If `front == -1`, display "Underflow".
   - Else if `front == rear`, display the deleted element `q[front]` and set `front = rear = -1`.
   - Otherwise, display the deleted element `q[front]` and set `front = (front + 1) % MAX`.

   **c) Display**
   - If `front == -1`, display "Empty".
   - Otherwise, initialize `i = front`.
   - Display the element `q[i]`.
   - If `i == rear`, stop displaying.
   - Otherwise, set `i = (i + 1) % MAX` and repeat until `rear` is reached.

6. Repeat steps 3 to 5 until the user selects Exit.

7. **STOP**
