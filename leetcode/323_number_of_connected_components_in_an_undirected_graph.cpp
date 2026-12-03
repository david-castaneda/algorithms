#include <leetcode.h>

// Time: O(V+E)
// Space: O(V+E)
class Solution {
  public:
    int countComponents(int n, vector<vector<int>> &edges) {
        // build adj list
        vector<vector<int>> adj(n);
        for (const auto &edge : edges) {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        int components = 0;
        vector<bool> visited(n, false); // track what we've visited

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                components++; // new component

                // bfs
                queue<int> q;

                visited[i] = true;
                q.push(i);

                while (!q.empty()) {
                    int cur = q.front();
                    q.pop();

                    for (int neighbor : adj[cur]) {
                        if (!visited[neighbor]) {
                            visited[neighbor] = true;
                            q.push(neighbor); // flood
                        }
                    }
                }
            }
        }

        return components;
    }
};

int main() {
    vector<vector<int>> edges1 = {{0, 1}, {1, 2}, {3, 4}};
    std::cout << Solution().countComponents(5, edges1) << std::endl;

    vector<vector<int>> edges2 = {{0, 1}, {1, 2}, {2, 3}, {3, 4}};
    std::cout << Solution().countComponents(5, edges2) << std::endl;
}