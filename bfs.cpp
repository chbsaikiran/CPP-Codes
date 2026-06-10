#include <bits/stdc++.h>
using namespace std;

vector<int> bfs(int src, int n, vector<vector<int>>& adj) {
    vector<int> dist(n, -1);
    queue<int> q;

    dist[src] = 0;
    q.push(src);

    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : adj[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    return dist;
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

    vector<int> dist = bfs(src, n, adj);

    cout << "BFS distances from node " << src << ":\n";
    for (int i = 0; i < n; i++)
        cout << "  " << src << " -> " << i << " : " << dist[i] << "\n";

    return 0;
}
