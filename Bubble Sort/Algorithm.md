# Bubble Sort Algorithm

## Algorithm `BUBBLESORT(A, n)`
* **Step 1:** Start.
* **Step 2:** Repeat Steps 3 to 5 for `i = 0` to `n - 2`.
* **Step 3:** Repeat Steps 4 to 5 for `j = 0` to `n - 2 - i`.
* **Step 4:** Compare adjacent elements `A[j]` and `A[j + 1]`.
* **Step 5:** If `A[j] > A[j + 1]`, swap `A[j]` and `A[j + 1]`.
* **Step 6:** Stop.

---

## In Basic Sentences
1. Start sorting a list of `n` items from smallest to largest.
2. Repeat the pass process `n - 1` times so each largest remaining item moves to its final spot at the end.
3. In each pass, start at the beginning and move up to the last unsorted pair before the already-settled items at the end.
4. Compare the current item with the next item beside it.
5. If the current item is greater than the next item, swap their positions; otherwise, leave them as they are.
6. Stop once all passes finish and the list is sorted.
