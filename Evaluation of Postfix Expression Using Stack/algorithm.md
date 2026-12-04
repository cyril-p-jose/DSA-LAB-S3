# Postfix Expression Evaluation Algorithm

1. **START**
2. Read the postfix expression.
3. Initialize an empty stack.
4. Scan the postfix expression from left to right, one character at a time.
5. Repeat the following steps until the end of the postfix expression:
   - If the scanned character is an operand (digit), convert it into an integer and push it onto the stack.
   - If the scanned character is an operator:
     - Pop the top element from the stack and store it in `b`.
     - Pop the next top element from the stack and store it in `a`.
     - Perform the operation `a` `<operator>` `b`.
     - Push the result back onto the stack.
6. After scanning the entire postfix expression, pop the final result from the stack.
7. Display the evaluated result.
8. **STOP**
