
1. Start.
2. Initialize all hash table positions to -1.
3. Read the number of elements (n).
4. Read an element (key).
5. Calculate index = key % SIZE.
6. If the position is occupied, calculate index = (key % SIZE + i * i) % SIZE.
7. Repeat until an empty position is found.
8. Insert the element.
9. Repeat steps 4 to 8 for all elements.
10. Display the hash table.
11. Stop.
