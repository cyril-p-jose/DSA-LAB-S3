# Algorithm: Addition of Two Polynomials Using Structure in C

1. **START**

2. Declare a structure `poly` containing two members:
   - `coeff` – to store the coefficient.
   - `exp` – to store the exponent.

3. Declare three structure arrays `poly1`, `poly2` and `poly3` to store the two input polynomials and the resultant polynomial.

4. Read the number of terms in polynomial 1 (`m`).

5. Read the coefficient and exponent of each term of polynomial 1 in decreasing order of exponents.

6. Read the number of terms in polynomial 2 (`n`).

7. Read the coefficient and exponent of each term of polynomial 2 in decreasing order of exponents.

8. Initialize `i = 0`, `j = 0` and `k = 0`.

9. Compare the exponents of both polynomials until either polynomial is completely traversed:
   - If both exponents are equal, add their coefficients, store the result and increment both `i`, `j` and `k`.
   - If the exponent of polynomial 1 is greater, copy its coefficient and exponent into the resultant polynomial and increment `i` and `k`.
   - Otherwise, copy the coefficient and exponent of polynomial 2 into the resultant polynomial and increment `j` and `k`.

10. Copy the remaining terms of polynomial 1, if any, into the resultant polynomial.

11. Copy the remaining terms of polynomial 2, if any, into the resultant polynomial.

12. Display the resultant polynomial by printing the coefficient and exponent of each term.

13. **STOP**

## Result

Thus, the addition of two polynomials using structures in C is successfully performed.
