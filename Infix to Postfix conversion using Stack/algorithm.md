# Infix to Postfix Conversion Algorithm

1. **START**
2. Read the infix expression.
3. Initialize an empty stack and an empty postfix expression.
4. Scan the infix expression from left to right, one character at a time.
5. Repeat the following steps until the end of the infix expression:
   - If the scanned character is an operand (letter or digit), add it directly to the postfix expression.
   - If the scanned character is `(`, push it onto the stack.
   - If the scanned character is `)`:
     - Pop operators from the stack and add them to the postfix expression until `(` is encountered.
     - Remove `(` from the stack.
   - If the scanned character is an operator:
     - While the stack is not empty and the top of the stack has higher or equal precedence than the current operator, pop the operator and add it to the postfix expression.
     - Push the current operator onto the stack.
6. After scanning the entire infix expression, pop all remaining operators from the stack and add them to the postfix expression.
7. Display the postfix expression.
8. **STOP**
