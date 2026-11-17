#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<vector<int>> adj(n);

    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        --u;
        --v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> parent(n, -1), order;
    order.push_back(0);

    for (int i = 0; i < (int)order.size(); i++) {
        int u = order[i];

        for (int v : adj[u]) {
            if (v == parent[u]) continue;

            parent[v] = u;
            order.push_back(v);
        }
    }

    vector<int> sz(n, 1);

    for (int i = n - 1; i > 0; i--) {
        int u = order[i];
        sz[parent[u]] += sz[u];
    }

    int largest = 0;

    for (int v : adj[0]) {
        largest = max(largest, sz[v]);
    }

    cout << n - largest << '\n';
} 



/// dswtowetis tison iorw

// wsteors sishs owwri ons inww