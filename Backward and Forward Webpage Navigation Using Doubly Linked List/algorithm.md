
# Algorithm: Backward and Forward Webpage Navigation Using Doubly Linked List

1. **START**

2. Define a doubly linked list node with three fields: previous pointer, webpage name and next pointer.

3. Initialize the head pointer and current pointer to NULL.

4. Display the menu containing the following operations:
   - Visit a new webpage
   - Move backward
   - Move forward
   - Display current webpage
   - Exit

5. Read the user's choice.

6. If the user selects **Visit a New Webpage**:
   - Create a new node and read the webpage name.
   - Store the webpage name in the new node.
   - If the list is empty, make the new node the first node and set it as the current webpage.
   - Otherwise, delete all the webpages after the current webpage.
   - Insert the new node after the current webpage.
   - Establish the previous and next links between the nodes.
   - Update the current pointer to the newly visited webpage.

7. If the user selects **Backward Navigation**:
   - Check whether a previous webpage exists.
   - If no previous webpage exists, display an appropriate message.
   - Otherwise, move to the previous webpage and display its name.

8. If the user selects **Forward Navigation**:
   - Check whether a next webpage exists.
   - If no next webpage exists, display an appropriate message.
   - Otherwise, move to the next webpage and display its name.

9. If the user selects **Display Current Webpage**:
   - Check whether any webpage has been visited.
   - If no webpage exists, display an appropriate message.
   - Otherwise, display the name of the current webpage.

10. If the user selects **Exit**, terminate the program.

11. Repeat steps 4 to 10 until the user selects Exit.

12. **STOP**
