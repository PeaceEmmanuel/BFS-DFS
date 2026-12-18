
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Breadth-First Search (BFS)
void BFS(vector<vector<int>>& graph, int start, int vertices) {
    vector<bool> visited(vertices, false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "BFS Traversal: ";

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        cout << current << " ";

        for (int neighbour : graph[current]) {
            if (!visited[neighbour]) {
                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
    }

    cout << endl;
}

// Depth-First Search helper function
void DFSUtil(vector<vector<int>>& graph,
             int vertex, vector<bool>& visited) {

    visited[vertex] = true;
    cout << vertex << " ";

    for (int neighbour : graph[vertex]) {
        if (!visited[neighbour]) {
            DFSUtil(graph, neighbour, visited);
        }
    }
}

// Depth-First Search (DFS)
void DFS(vector<vector<int>>& graph, int start, int vertices) {
    vector<bool> visited(vertices, false);

    cout << "DFS Traversal: ";
    DFSUtil(graph, start, visited);

    cout << endl;
}

int main() {
    int vertices, edges;

    cout << "Enter number of vertices: ";
    cin >> vertices;

    if (vertices <= 0) {
        cout << "Invalid number of vertices." << endl;
        return 1;
    }

    vector<vector<int>> graph(vertices);

    cout << "Enter number of edges: ";
    cin >> edges;

    if (edges < 0) {
        cout << "Invalid number of edges." << endl;
        return 1;
    }

    cout << "Enter the edges (u v):" << endl;

    for (int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;

        if (u < 0 || u >= vertices ||
            v < 0 || v >= vertices) {
            cout << "Invalid vertex." << endl;
            return 1;
        }

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    int start;

    cout << "Enter starting vertex: ";
    cin >> start;

    if (start < 0 || start >= vertices) {
        cout << "Invalid starting vertex." << endl;
        return 1;
    }

    BFS(graph, start, vertices);
    DFS(graph, start, vertices);

    return 0;
}
