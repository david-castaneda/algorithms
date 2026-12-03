Data structures, algorithms, and LeetCode solutions.

## Concepts / Data Structures / Patterns

- [Big O](./big_o.md)
- Arrays & Strings
- Hashmaps & Hashsets
- Two Pointers
- Binary Search
- Linked Search
- Stacks & Queues
- Sliding Window
- Recursion
- Trees
- Heaps / Priority Queues
- Backtracking
- Graphs
- Dynamic Programming

## C++

- [Queues](./cpp-ds/queue.cpp)
- [Stacks](./cpp-ds/stack.cpp)
- [Trees](./cpp-ds/narytree.cpp)
- [Binary Search Tree (BST)](./cpp-ds/binarytree.cpp)
- [AVLTree](./cpp-ds/AVLTree.cpp)
- [Heaps](./cpp-ds/heap.cpp)
- [Graphs](./cpp-ds/graph.cpp)

## Python

- [Two Pointer](./arrays/two_pointer.ipynb)
- [Sliding Window](./arrays/sliding_window.ipynb)
- [Queues](./queue.ipynb)
- [Stacks](./stack.ipynb)
- [Linked List](./linked_lists/0_linked_list.ipynb)
- [Trees](./trees/0_trees.ipynb)
- [Binary Search Tree (BST)](./trees/0_bst.ipynb)
- [Heaps](./heaps.ipynb)
- [Backtracking, Subsets, Permutations](./backtracking.ipynb)
- [Graphs](./graphs.ipynb)

## Algorithms

- [MST of a Graph - Prims Algorithm](https://www.geeksforgeeks.org/dsa/prims-minimum-spanning-tree-mst-greedy-algo-5/)
- [Shortest Path - Dijkstra's](https://www.geeksforgeeks.org/dsa/dijkstras-shortest-path-algorithm-greedy-algo-7/)
- [Manhattan Distance](https://www.geeksforgeeks.org/data-science/manhattan-distance/)
- [Boyer Moore Pattern Searching](https://www.geeksforgeeks.org/dsa/boyer-moore-algorithm-for-pattern-searching/)

## Cheat sheet

### Common numbers

- 26 - alphabet
- 52 - alphabet capitalized

ASCII - https://www.ascii-code.com/

## Java APIs

- [String](https://docs.oracle.com/javase/8/docs/api/java/lang/String.html)
- [Character](https://docs.oracle.com/javase/8/docs/api/java/lang/Character.html)
- [ArrayList](https://docs.oracle.com/javase/8/docs/api/java/util/ArrayList.html)
- [Collections](https://docs.oracle.com/javase/8/docs/api/java/util/Collections.html)
- [HashMap](https://docs.oracle.com/javase/8/docs/api/java/util/HashMap.html)
- [HashSet](https://docs.oracle.com/javase/8/docs/api/java/util/HashSet.html)
- [PriorityQueue](https://docs.oracle.com/javase/8/docs/api/java/util/PriorityQueue.html)
- [Deque](https://docs.oracle.com/javase/8/docs/api/java/util/Deque.html)
- [Iterator](https://docs.oracle.com/javase/8/docs/api/java/util/Iterator.html)
- [TreeMap](https://docs.oracle.com/javase/8/docs/api/java/util/TreeMap.html)

| Task                            | API                                                    | Example                                                                 | Notes                                                                                           |
| ------------------------------- | ------------------------------------------------------ | ----------------------------------------------------------------------- | ----------------------------------------------------------------------------------------------- |
| Sort an array (ascending)       | `Arrays.sort(...)`                                     | `int[] a = {3,1,2}; Arrays.sort(a);`                                    | Primitives sort ascending. For objects, you can pass a `Comparator`.                            |
| Binary search in a sorted array | `Arrays.binarySearch(...)`                             | `int i = Arrays.binarySearch(a, target);`                               | Array must be sorted. Returns index if found, otherwise `-(insertionPoint) - 1`.                |
| Sort a string (lexicographic)   | `toCharArray()`, `Arrays.sort(...)`, `new String(...)` | `char[] c = s.toCharArray(); Arrays.sort(c); String t = new String(c);` | Sorts by Unicode code point. Use `s.toLowerCase()` first if you want case-insensitive behavior. |
| Integer min/max value           | `Integer.MIN_VALUE`, `Integer.MAX_VALUE`               | `int lo = Integer.MIN_VALUE, hi = Integer.MAX_VALUE;`                   | Useful as sentinels and bounds in algorithms.                                                   |
| Double infinity                 | `Double.POSITIVE_INFINITY`, `Double.NEGATIVE_INFINITY` | `double inf = Double.POSITIVE_INFINITY;`                                | Also: `Double.isInfinite(x)` to check.                                                          |
