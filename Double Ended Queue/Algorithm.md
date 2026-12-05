
# Algorithm: Implementation of Deque Using Array

1. **START**

2. Initialize an array `deque[MAX]` and set `front = -1` and `rear = -1`.

3. Display the menu:
   - Insert at Front
   - Insert at Rear
   - Delete from Front
   - Delete from Rear
   - Display

4. Read the user's choice.

5. Perform the following operations:

   **a) Insert at Front**
   - Read the element to be inserted.
   - If `front == 0`, display "Overflow".
   - Else if `front == -1`, set `front = rear = 0` and insert the element at `deque[front]`.
   - Otherwise, decrement `front` by 1 and insert the element at `deque[front]`.

   **b) Insert at Rear**
   - Read the element to be inserted.
   - If `rear == MAX - 1`, display "Overflow".
   - Else if `front == -1` and `rear == -1`, set `front = rear = 0` and insert the element at `deque[rear]`.
   - Otherwise, increment `rear` by 1 and insert the element at `deque[rear]`.

   **c) Delete from Front**
   - If `front == -1`, display "Underflow".
   - Else if `front == rear`, display the deleted element and set `front = rear = -1`.
   - Otherwise, display the deleted element and increment `front` by 1.

   **d) Delete from Rear**
   - If `rear == -1`, display "Underflow".
   - Else if `front == rear`, display the deleted element and set `front = rear = -1`.
   - Otherwise, display the deleted element and decrement `rear` by 1.

   **e) Display**
   - If `front == -1`, display "Empty".
   - Otherwise, display all elements from `deque[front]` to `deque[rear]`.

6. Repeat steps 3 to 5 until the program is terminated.

7. **STOP**
