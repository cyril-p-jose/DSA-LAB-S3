
# Algorithm: Binary Search Tree

### 1. INSERTION

1. START.
2. Create a new node and store the given value in it.
3. If the tree is empty, make the new node the root.
4. Otherwise, compare the value with the root node.
5. If the value is smaller, move to the left subtree.
6. If the value is greater, move to the right subtree.
7. Repeat the comparison until an empty position is found.
8. Insert the new node at that position.
9. STOP.

### 2. SEARCHING

1. START.
2. Read the value to be searched.
3. If the tree is empty, display "Element not found".
4. Compare the search value with the root node.
5. If both values are equal, display "Element found".
6. If the search value is smaller, search in the left subtree.
7. If the search value is greater, search in the right subtree.
8. Repeat the comparison until the element is found or an empty subtree is reached.
9. If the element is not found, display "Element not found".
10. STOP.

### 3. DELETION

1. START.
2. Read the value to be deleted.
3. Search for the node containing the given value.
4. If the node is not found, display "Element not found".
5. If the node has no children, delete the node.
6. If the node has only a right child, replace the node with its right child.
7. If the node has only a left child, replace the node with its left child.
8. If the node has two children, find the smallest value in its right subtree.
9. Replace the node's value with the smallest value found.
10. Delete the node containing the replacement value from the right subtree.
11. STOP.

### 4. FIND MINIMUM VALUE

1. START.
2. Begin from the given root node.
3. Move towards the left child until the left child becomes NULL.
4. Return the last node reached.
5. STOP.

### 5. INORDER TRAVERSAL

1. START.
2. Traverse the left subtree.
3. Visit and display the root node.
4. Traverse the right subtree.
5. STOP.

### 6. PREORDER TRAVERSAL

1. START.
2. Visit and display the root node.
3. Traverse the left subtree.
4. Traverse the right subtree.
5. STOP.

### 7. POSTORDER TRAVERSAL

1. START.
2. Traverse the left subtree.
3. Traverse the right subtree.
4. Visit and display the root node.
5. STOP.
