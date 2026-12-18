
# BFS and DFS Graph Traversal Algorithms

## 1. Introduction

This project demonstrates the implementation of two fundamental graph traversal algorithms:

- Breadth-First Search (BFS)
- Depth-First Search (DFS)

Both algorithms are implemented using C++.

## 2. Breadth-First Search (BFS)

BFS is a graph traversal algorithm that explores vertices level by level, visiting neighbouring vertices before moving to the next level.

It uses a Queue data structure (FIFO).

### BFS Algorithm

1. Create an empty queue.
2. Mark all vertices as unvisited.
3. Mark the starting vertex as visited.
4. Insert the starting vertex into the queue.
5. While the queue is not empty:
   - Remove the front vertex.
   - Visit and display it.
   - Add all its unvisited neighbours to the queue.
   - Mark those neighbours as visited.
6. Stop when the queue becomes empty.

## 3. Depth-First Search (DFS)

DFS is a graph traversal algorithm that explores as deeply as possible along a path before backtracking.

It uses a Stack (LIFO) or recursion.

### DFS Algorithm

1. Mark the starting vertex as visited.
2. Display the vertex.
3. Visit an unvisited neighbouring vertex recursively.
4. Continue until no unvisited neighbours remain.
5. Backtrack and explore other unvisited neighbours.
6. Stop when all reachable vertices have been visited.

## 4. Implementation

The program uses:

- C++ programming language.
- Adjacency list representation of a graph.
- Queue for BFS.
- Recursion for DFS.
- Visited array to prevent repeated visits.

The graph is undirected.

## 5. Time and Space Complexity

| Algorithm | Time Complexity | Space Complexity |
|---|---|---|
| BFS | O(V + E) | O(V) |
| DFS | O(V + E) | O(V) |

Where:
- V represents the number of vertices.
- E represents the number of edges.

## 6. Compilation and Execution

Compile the program:

```bash
g++ -std=c++17 -Wall -Wextra main.cpp -o bfs_dfs
```

Run the program:

```bash
./bfs_dfs
```

## 7. Sample Output

```text
BFS Traversal: 0 1 2 3 4 5
DFS Traversal: 0 1 3 4 2 5
```

## 8. Conclusion

BFS and DFS are essential graph traversal algorithms.

BFS uses a queue to explore vertices level by level, while DFS uses recursion to explore paths deeply before backtracking.
