
## Algorithm: Linear Probing

1. Start.
2. Initialize all positions of the hash table to -1.
3. Read the number of elements (n).
4. Repeat steps 5 to 9 for n elements.
5. Read the element (key).
6. Calculate the hash index using `index = key % SIZE`.
7. If the position is occupied, increment the index by 1 using `index = (index + 1) % SIZE`.
8. Repeat step 7 until an empty position is found.
9. Insert the element at that position.
10. Display all elements of the hash table.
11. Stop.
