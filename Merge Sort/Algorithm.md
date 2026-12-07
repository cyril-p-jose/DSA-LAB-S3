# Merge Sort Algorithm 

## Sorting the Array (`MERGESORT`)
1. Start the procedure for the section of the array from the starting position to the ending position.
2. Check if the starting position is before the ending position. If it is not, there is one element or none, so stop.
3. Find the middle position between the starting position and the ending position.
4. Sort the left half from the starting position to the middle position using the same method.
5. Sort the right half from the position after the middle to the ending position using the same method.
6. Combine the sorted left half and the sorted right half into one sorted section.
7. Stop the procedure.

---

## Combining Two Sorted Halves (`MERGE`)
1. Start the combining process for the section from the starting position to the ending position.
2. Create a temporary list to hold the combined elements in order.
3. Set a marker at the start of the left half, a marker at the start of the right half, and a marker at the matching spot in the temporary list.
4. While both the left marker and the right marker are still inside their halves, compare the item at the left marker with the item at the right marker.
5. If the left item is smaller than or equal to the right item, place the left item into the temporary list and move the left marker one step forward; otherwise, place the right item into the temporary list and move the right marker one step forward.
6. Move the temporary list marker one step forward after placing an item.
7. Once one half runs out of items, copy any leftover items from the left half into the temporary list one by one, moving both the left marker and the temporary list marker forward each time.
8. Copy any leftover items from the right half into the temporary list one by one, moving both the right marker and the temporary list marker forward each time.
9. Copy every item from the temporary list back into the original array in their new sorted positions.
10. Stop the combining process.

---

## Main Program Flow
1. Start the program.
2. Read how many elements are in the array and read each element into the array.
3. Sort the entire array from the first element to the last element using the sorting steps.
4. Display all elements of the sorted array.
5. Stop the program.
