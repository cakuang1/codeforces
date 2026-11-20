#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct DSU {
    vector<int> p, sz;

    DSU(int n) {
        p.resize(n + 1);
        sz.assign(n + 1, 1);
        iota(p.begin(), p.end(), 0);
    }

    int find(int x) {
        if (p[x] == x) return x;
        return p[x] = find(p[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (sz[a] < sz[b]) swap(a, b);

        p[b] = a;
        sz[a] += sz[b];
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<int> A(N + 1);
    for (int i = 1; i <= N; i++) {
        cin >> A[i];
    }

    vector<pair<int, int>> edges(M);

    DSU dsu(N);

    // Merge connected vertices with equal values.
    for (int i = 0; i < M; i++) {
        auto &[u, v] = edges[i];
        cin >> u >> v;

        if (A[u] == A[v]) {
            dsu.unite(u, v);
        }
    }

    // Build directed edges between components.
    vector<vector<int>> adj(N + 1);

    for (auto [u, v] : edges) {
        u = dsu.find(u);
        v = dsu.find(v);

        if (u == v) continue;

        if (A[u] > A[v]) swap(u, v);

        adj[u].push_back(v);
    }

    // Sort components by increasing value.
    vector<int> order;

    for (int i = 1; i <= N; i++) {
        if (dsu.find(i) == i) {
            order.push_back(i);
        }
    }

    sort(order.begin(), order.end(), [&](int u, int v) {
        return A[u] < A[v];
    });

    // dp[u] = maximum number of distinct values
    // on a valid path from vertex 1 to component u.
    vector<int> dp(N + 1, 0);

    int start = dsu.find(1);
    int target = dsu.find(N);

    dp[start] = 1;

    for (int u : order) {
        if (dp[u] == 0) continue;

        for (int v : adj[u]) {
            dp[v] = max(dp[v], dp[u] + 1);
        }
    }

    cout << dp[target] << '\n';

    return 0;
}