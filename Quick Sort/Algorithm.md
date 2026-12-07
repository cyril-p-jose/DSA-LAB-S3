
# Algorithm: Quick Sort

### QUICK SORT

1. START.
2. Read the number of elements and the array elements.
3. Set the lower bound to 0 and the upper bound to n-1.
4. Select the first element as the pivot.
5. Partition the array by placing the pivot in its correct sorted position.
6. Divide the array into two subarrays, one containing elements before the pivot and the other containing elements after the pivot.
7. Apply Quick Sort to the left subarray.
8. Apply Quick Sort to the right subarray.
9. Continue until all subarrays contain only one element or become empty.
10. Display the sorted array.
11. STOP.

### PARTITION

1. START.
2. Select the first element as the pivot.
3. Initialize START to the lower bound and END to the upper bound.
4. Move START from left to right until an element greater than the pivot is found.
5. Move END from right to left until an element smaller than or equal to the pivot is found.
6. If START is less than END, interchange the elements at START and END.
7. Repeat Steps 4 to 6 until START becomes greater than or equal to END.
8. Interchange the pivot with the element at END.
9. Return END as the final position of the pivot.
10. STOP.
