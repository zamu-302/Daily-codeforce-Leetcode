#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        // 1. Build undirected adjacency list
        vector<vector<int>> adj(n);
        for (const auto& edge : connections) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        vector<int> disc(n, -1); // -1 means unvisited
        vector<int> low(n, -1);
        vector<vector<int>> bridges;
        int timer = 0;

        auto dfs = [&](auto&& self, int u, int parent) -> void {
            disc[u] = low[u] = timer++;

            for (int v : adj[u]) {
                if (v == parent) continue; 

                if (disc[v] == -1) {
                    
                    self(self, v, u);
                    low[u] = min(low[u], low[v]);

                   
                    if (low[v] > disc[u]) {
                        bridges.push_back({u, v});
                    }
                } else {
                    // Back-edge: update low[u] with ancestor's discovery time
                    low[u] = min(low[u], disc[v]);
                }
            }
        };

       
        dfs(dfs, 0, -1);
        return bridges;
    }
};