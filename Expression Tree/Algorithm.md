
## Algorithm: Postfix Expression Evaluation Using Binary Tree

1. Start.
2. Read the postfix expression.
3. Initialize an empty stack.
4. Scan the postfix expression from left to right.
5. If the scanned character is an operand:
   - Create a new node containing the operand.
   - Push the node onto the stack.
6. If the scanned character is an operator:
   - Pop the top node from the stack as the right child.
   - Pop the next node as the left child.
   - Create a new node containing the operator.
   - Attach the left and right children to the operator node.
   - Push the newly created node onto the stack.
7. Repeat steps 4 to 6 until the entire expression is scanned.
8. Pop the remaining node from the stack and assign it as the root of the expression tree.
9. Perform inorder traversal (Left, Root, Right).
10. Perform preorder traversal (Root, Left, Right).
11. Perform postorder traversal (Left, Right, Root).
12. Stop.
