
## Algorithm: Queue Using Array

1. Start.
2. Initialize front = -1 and rear = -1.
3. Display the menu.
4. Read the choice.
5. If choice is Enqueue:
   - Check if rear = MAX - 1.
   - If full, display Queue Overflow.
   - Otherwise, read the element.
   - If front = -1, set front = 0.
   - Insert the element at rear + 1.
   - Increment rear.
6. If choice is Dequeue:
   - If front = -1 and rear = -1, display Queue Underflow.
   - Otherwise, delete the element at front.
   - If front = rear, set front = rear = -1.
   - Otherwise, increment front.
7. If choice is Display:
   - If the queue is empty, display Queue is empty.
   - Otherwise, display elements from front to rear.
8. Repeat steps 3 to 7 until the program is terminated.
9. Stop.
