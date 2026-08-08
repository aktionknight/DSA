#include <iostream>
#include <bits/stdc++.h>

using namespace std;

// Pass 'parent' to avoid going backwards in an undirected graph
int dfs(vector<vector<int>>& adj, int currnode, int parent, int &diameter) {
    int max1 = 0; // Longest branch
    int max2 = 0; // Second longest branch

    // Loop through all connected nodes
    for (int neighbor : adj[currnode]) {
        // Don't go back to the node we just came from
        if (neighbor == parent) continue;

        int depth = dfs(adj, neighbor, currnode, diameter);

        // Keep track of the top 2 maximum depths from the children
        if (depth > max1) {
            max2 = max1;
            max1 = depth;
        } else if (depth > max2) {
            max2 = depth;
        }
    }

    // Update the global maximum diameter found so far
    diameter = max(diameter, max1 + max2);

    // Return the longest single path extending from this node
    return 1 + max1;
}

int main() {
    int n;
    cin >> n;
    vector<vector<int>> adj(n + 1);
    
    for (int i = 1; i <= n - 1; i++) {
        int u, v;
        cin >> u >> v;
        // The edges are undirected! Add them both ways.
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    int ans = 0;
    // Start DFS at node 1. Node 1 has no parent, so we pass -1 (or 0)
    dfs(adj, 1, -1, ans);
    
    cout << ans << endl;

    return 0;
}