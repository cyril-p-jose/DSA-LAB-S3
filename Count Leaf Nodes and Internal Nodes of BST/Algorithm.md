
# Algorithm: BST – Count Leaf Nodes and Internal Nodes

1. START.
2. Initialize the root as NULL.
3. Read the number of nodes.
4. Read the values to be inserted into the Binary Search Tree.
5. Create a new node for each value.
6. If the tree is empty, make the new node the root.
7. Otherwise, compare the value with the current node.
8. If the value is smaller, insert it into the left subtree.
9. If the value is greater, insert it into the right subtree.
10. Repeat Steps 5 to 9 until all values are inserted.
11. Initialize the leaf node count and internal node count to zero.
12. If the current node is NULL, return to the previous node.
13. If both left and right children of the current node are NULL, increment the leaf node count by one.
14. Otherwise, increment the internal node count by one.
15. Visit the left subtree and repeat Steps 12 to 14.
16. Visit the right subtree and repeat Steps 12 to 14.
17. Display the total number of leaf nodes.
18. Display the total number of internal nodes.
19. STOP.
