# C - Binary Trees

Implementation of core binary trees, binary search trees, AVL trees and
max binary heaps in C. Includes tasks 0–43 as listed in Holberton; duplicate
BST search and heap-complexity tasks share the required source files.

Each allocation is checked, and parent links are maintained during insertion,
rotation, deletion and heap extraction. heap_to_sorted_array consumes its heap
and returns a newly allocated descending array.

Compile relevant sources with:
`gcc -Wall -Wextra -Werror -pedantic -std=gnu89`
