#include <bits/stdc++.h>
using namespace std;

void dfsRecursive(int u, vector<vector<int>>& adj, vector<bool>& visited, vector<int>& order) {
    visited[u] = true;
    order.push_back(u);
    for (int v : adj[u])
        if (!visited[v])
            dfsRecursive(v, adj, visited, order);
}

vector<int> dfs(int src, int n, vector<vector<int>>& adj) {
    vector<bool> visited(n, false);
    vector<int> order;
    dfsRecursive(src, adj, visited, order);
    return order;
}

int main() {
    int n, e;
    cout << "Enter number of nodes and edges: ";
    cin >> n >> e;

    vector<vector<int>> adj(n);
    cout << "Enter edges (u v):\n";
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int src;
    cout << "Enter source node: ";
    cin >> src;

    vector<int> order = dfs(src, n, adj);

    cout << "DFS traversal order from node " << src << ":\n";
    for (int node : order)
        cout << node << " ";
    cout << "\n";

    return 0;
}
