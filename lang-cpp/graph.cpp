/*
    G = (V,E)
    |V|=n
    |E|=m
    Incident Edges: (edges in a node/vertex)
        |I| = {(x,v) in E}
    Degree(v) = |I|
    Adjancent Vertices:
        A(v) = {x:(x,v) in E}
    Path(G): sequence of vertices connected by edges
    Cycle(G): Path with a common begin and end vertex
    SimpleGraph(G):A graph with no self loops or multi-edges
    Subgraph(G):
        G' = (V', E')
    Complete subgraph(G)
    Connected subgraph(G)
    Connected component(G)
    Acyclic subgraph(G)
    Spanning tree(G)

    Min num of edges? n-1
    Max num of edges? n^2 -> n(n-1) / 2 = each node can connect to every other
    node Sum of all the degrees of all nodes = 2m (inbound/outbound of an edge)

    Implementations:
    - Edge list - [(0, 1), (1, 2)]
    - Adjacency matrix
    - Adjacency list - 0 -> [1], 1 -> [0, 2]

    Traversals:
    - BFS - breadth first search (wide)
    - DFS - depth first search (deep)

    Properties:
    - Ordering
    - Start node (no root unlike tree)
    - No notion of completeness (ie. cycles)

    Types of edges:
    - Discovery edge
    - Cross edge
    - Back edge
*/

#include <queue>
#include <vector>

using namespace std;

int main() {

    /*
        Adjacency list
    */
    int n = 5; // size
    vector<vector<int>> edges = {{0, 1}, {0, 2}, {1, 3}, {2, 4}};
    vector<vector<int>> adj(n);

    for (const auto &edge : edges) {
        int u = edge[0];
        int v = edge[1];

        adj[u].push_back(v); // u -> v
        adj[v].push_back(u); // make undirected
    }

    // count components
    vector<bool> visited(n, false);
    int components = 0;
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            components++;         // new group
            bfs(i, adj, visited); // mark every group visited aka. flood
        }
    }

    // TODO: cycle detection
}

// DFS recursively (depth first search)
void dfs(int node, const vector<vector<int>> &adj, vector<bool> &visited) {
    visited[node] = true;

    for (int neighbor : adj[node]) {
        if (!visited[neighbor]) {
            dfs(neighbor, adj, visited);
        }
    }
}

// BFS using a queue (breadth first search)
void bfs(int startNode, const vector<vector<int>> &adj, vector<bool> &visited) {
    queue<int> q;

    // push start and mark visited immediately
    visited[startNode] = true;
    q.push(startNode);

    while (!q.empty()) {
        int cur = q.front();
        q.pop();

        for (int neighbor : adj[cur]) {
            visited[neighbor] = true; // always mark visited on push
            q.push(neighbor);
        }
    }
}
