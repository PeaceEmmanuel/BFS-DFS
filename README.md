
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

```text
ALGORITHM BFS(Graph, Start)

1. Create an empty queue Q.
2. Create a visited array and mark all vertices
   as unvisited.
3. Mark Start as visited.
4. Insert Start into Q.

5. WHILE Q is not empty:
      a. Remove the front vertex from Q.
      b. Display the removed vertex.
      c. FOR each neighbour of the removed vertex:
            IF neighbour is not visited:
                i. Mark neighbour as visited.
                ii. Insert neighbour into Q.
6. END WHILE.

END BFS
```
## 3. Depth-First Search (DFS)

### DFS Algorithm

```text
ALGORITHM DFS(Graph, Vertex)

1. Mark Vertex as visited.
2. Display Vertex.

3. FOR each neighbour of Vertex:
      IF neighbour is not visited:
          Call DFS(Graph, neighbour).

4. END FOR.

END DFS
```
## 4. Implementation

The program uses:

- C++ programming language.
- Adjacency list representation of a graph.
- Queue for BFS.
- Recursion for DFS.
- Visited array to prevent repeated visits.

The graph is undirected.

## 5. Compilation and Execution

Compile the program:

```bash
g++ -std=c++17 -Wall -Wextra main.cpp -o bfs_dfs
```

Run the program:

```bash
./bfs_dfs
```


## 6. Conclusion

BFS and DFS are essential graph traversal algorithms.

BFS uses a queue to explore vertices level by level, while DFS uses recursion to explore paths deeply before backtracking.
