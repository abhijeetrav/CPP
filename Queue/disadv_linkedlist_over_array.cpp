/*Disadvantage of linked list implementation of queue over array implementation:
1.Extra memory overhead – Each node stores data plus a pointer (next), consuming additional memory. like Node ->val ,*Next
2.Poor cache locality – Nodes may be scattered across memory, so traversal can be slower than arrays due to cache misses.
3.Dynamic memory allocation overhead – Enqueue/dequeue operations may require memory allocation and deallocation.
4.More complex implementation – Pointer handling increases the risk of bugs, such as memory leaks and dangling pointers.
5.No direct indexing – Unlike arrays, linked lists cannot access an element directly using an index.
*/