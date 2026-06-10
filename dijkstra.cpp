#include <bits/stdc++.h>
using namespace std;

typedef pair<int,int> pii;

vector<int> dijkstra(int src, int n, vector<vector<pii>>& adj) {
    vector<int> dist(n, INT_MAX);
    priority_queue<pii, vector<pii>, greater<pii>> pq;

    dist[src] = 0;
    pq.push({0, src});

    while (!pq.empty()) {
        auto [d, u] = pq.top(); pq.pop();
        if (d > dist[u]) continue;
        for (auto [w, v] : adj[u]) {
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
}

int main() {
    int n, e;
    cout << "Enter number of nodes and edges: ";
    cin >> n >> e;

    vector<vector<pii>> adj(n);
    cout << "Enter edges (u v weight):\n";
    for (int i = 0; i < e; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
        adj[v].push_back({w, u});
    }

    int src;
    cout << "Enter source node: ";
    cin >> src;

    vector<int> dist = dijkstra(src, n, adj);

    cout << "Shortest distances from node " << src << ":\n";
    for (int i = 0; i < n; i++)
        cout << "  " << src << " -> " << i << " : "
             << (dist[i] == INT_MAX ? -1 : dist[i]) << "\n";

    return 0;
}
