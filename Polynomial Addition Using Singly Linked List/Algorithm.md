
# Algorithm: Polynomial Addition Using Singly Linked List

1. **START**

2. Define a node containing three fields: coefficient, power and pointer to the next node.

3. Initialize the head pointers of both polynomials to NULL.

4. Read the number of terms in the first polynomial.

5. Create a singly linked list for the first polynomial:
   - Read the coefficient and power of each term.
   - Create a new node and store the coefficient and power.
   - Set the next pointer of the new node to NULL.
   - Insert the new node at the end of the linked list.
   - Repeat until all terms are inserted.

6. Repeat steps 4 and 5 to create the second polynomial.

7. Initialize the result polynomial as an empty linked list.

8. Compare the powers of the corresponding terms in both polynomials:
   - If both powers are equal, add their coefficients and insert the resulting term into the result polynomial.
   - If the first polynomial has a higher power, copy that term into the result polynomial.
   - If the second polynomial has a higher power, copy that term into the result polynomial.
   - Move to the next term of the polynomial whose term was processed.

9. Repeat step 8 until one of the polynomial lists reaches NULL.

10. Insert all the remaining terms of the first polynomial, if any, into the result polynomial.

11. Insert all the remaining terms of the second polynomial, if any, into the result polynomial.

12. Display the first polynomial, second polynomial and the resulting polynomial.

13. **STOP**
