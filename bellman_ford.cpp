#include <bits/stdc++.h>
using namespace std;

struct Edge {
    int u, v, w;
};

vector<int> bellmanFord(int src, int n, vector<Edge>& edges) {
    vector<int> dist(n, INT_MAX);
    dist[src] = 0;

    for (int i = 0; i < n - 1; i++) {
        for (auto& [u, v, w] : edges) {
            if (dist[u] != INT_MAX && dist[u] + w < dist[v])
                dist[v] = dist[u] + w;
        }
    }

    // Detect negative cycle
    for (auto& [u, v, w] : edges) {
        if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
            cout << "Negative weight cycle detected!\n";
            return {};
        }
    }
    return dist;
}

int main() {
    int n, e;
    cout << "Enter number of nodes and edges: ";
    cin >> n >> e;

    vector<Edge> edges(e);
    cout << "Enter edges (u v weight):\n";
    for (auto& [u, v, w] : edges)
        cin >> u >> v >> w;

    int src;
    cout << "Enter source node: ";
    cin >> src;

    vector<int> dist = bellmanFord(src, n, edges);

    if (!dist.empty()) {
        cout << "Shortest distances from node " << src << ":\n";
        for (int i = 0; i < n; i++)
            cout << "  " << src << " -> " << i << " : "
                 << (dist[i] == INT_MAX ? -1 : dist[i]) << "\n";
    }

    return 0;
}
