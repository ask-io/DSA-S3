# Data Structures Lab Viva

Short answers for common viva questions. Revise the definition, operation, and time complexity for each structure.

## Core concepts
- **Data structure:** A way of organising data for efficient access and modification.
- **ADT:** A logical description of data and operations, independent of implementation.
- **Linear structure:** Elements are arranged sequentially (array, stack, queue, linked list).
- **Non-linear structure:** Elements form hierarchical or network relationships (tree, graph).
- **Dynamic memory:** Memory allocated at runtime using `malloc`, `calloc`, and released using `free`.
- **NULL:** A pointer value that points to no valid object.
- **Time complexity:** How running time grows with input size.

## Arrays and sparse matrices
1. **What is an array?** A collection of same-type elements stored in contiguous memory.
2. **What is a sparse matrix?** A matrix containing mostly zero values.
3. **Why use triplet representation?** It stores only non-zero entries with row, column, and value.
4. **What is transpose?** Interchanging rows and columns.
5. **Array access complexity?** O(1).

## Stack and expressions
1. **What is a stack?** A linear structure following LIFO.
2. **What are push and pop?** Insert at top and remove from top.
3. **Stack overflow?** Attempting to push into a full bounded stack.
4. **Stack underflow?** Attempting to pop from an empty stack.
5. **Applications?** Function calls, recursion, expression conversion/evaluation, undo.
6. **Postfix expression?** Operator appears after its operands.
7. **Why use a stack in infix conversion?** To temporarily store operators and parentheses.

## Queues
1. **What is a queue?** A FIFO data structure.
2. **Enqueue/dequeue?** Insert at rear and remove from front.
3. **Circular queue advantage?** Reuses vacant array positions.
4. **Deque?** Double-ended queue; insertion and deletion can occur at both ends.
5. **Priority queue?** Removal is based on priority rather than arrival order.

## Linked lists
1. **What is a linked list?** Nodes connected using pointers.
2. **Singly vs doubly linked list?** One link (next) versus two links (prev and next).
3. **Circular linked list?** The last node links back to the first.
4. **Advantage over arrays?** Dynamic size and easier insertion/deletion when the position is known.
5. **Disadvantage?** No direct indexing; extra pointer memory.
6. **Why use malloc?** To allocate node memory dynamically.
7. **Why use free?** To release dynamically allocated memory.

## Trees and graphs
1. **What is a tree?** A hierarchical non-linear data structure.
2. **What is a BST?** For each node, smaller keys are in the left subtree and larger keys in the right subtree.
3. **Inorder traversal?** Left, root, right; gives sorted order for a BST.
4. **Preorder/postorder?** Root-left-right / left-right-root.
5. **What is a leaf?** A node with no children.
6. **What is BFS?** Breadth-first traversal, typically implemented using a queue.
7. **What is DFS?** Depth-first traversal, typically implemented using recursion or a stack.
8. **Adjacency matrix?** A V by V matrix representing graph edges.

## Searching and sorting
1. **Linear search complexity?** O(n).
2. **Binary search requirement?** The data must be sorted.
3. **Binary search complexity?** O(log n).
4. **Bubble sort idea?** Repeatedly compare adjacent elements and swap if out of order.
5. **Insertion sort idea?** Insert each element into its correct position in the sorted prefix.
6. **Merge sort complexity?** O(n log n).
7. **Quick sort average/worst complexity?** O(n log n) average, O(n²) worst case.

## Hashing
1. **What is hashing?** Mapping a key to a table index using a hash function.
2. **Collision?** Two keys map to the same index.
3. **Collision handling methods?** Chaining and open addressing.
4. **Linear probing?** Check the next slot sequentially until an empty slot is found.
5. **Load factor?** Number of stored keys divided by table size.

## Memory management
1. **malloc vs calloc?** malloc allocates uninitialised memory; calloc allocates and zero-initialises.
2. **What does realloc do?** Changes the size of an allocated memory block.
3. **What is a memory leak?** Allocated memory that is no longer reachable and has not been freed.
4. **What is garbage collection?** Reclaiming memory that is no longer in use.

## Application-program questions
- Why is a circular linked list suitable for round-robin scheduling?
- How would you insert and remove a patient in a circular linked list?
- Why is a doubly linked list suitable for browser history or playlists?
- Which data structure is suitable for undo/redo?
- Which data structure is suitable for printer scheduling?
- How can BFS find the shortest path in an unweighted graph?
- How do you handle duplicate keys in a BST?
