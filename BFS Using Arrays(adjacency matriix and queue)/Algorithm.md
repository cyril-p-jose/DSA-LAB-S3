
# Algorithm: Breadth First Search (BFS) Using Array

1. START.
2. Declare an adjacency matrix `adj[MAX][MAX]`, a visited array `visited[MAX]`, and a queue `queue[MAX]`.
3. Initialize `front = 0` and `rear = -1`.
4. Read the number of vertices `n`.
5. Read the adjacency matrix of the graph.
6. Initialize all elements of the `visited` array to 0.
7. Read the starting vertex `start`.
8. Mark the starting vertex as visited by setting `visited[start] = 1`.
9. Insert the starting vertex into the queue.
10. Repeat the following steps while `front <= rear`:
    - Delete the front element from the queue and store it in `v`.
    - Display vertex `v`.
    - Check all vertices from `0` to `n-1`.
    - If `adj[v][i] == 1` and `visited[i] == 0`:
      - Mark vertex `i` as visited.
      - Insert vertex `i` into the queue.
11. Continue until the queue becomes empty.
12. STOP.
