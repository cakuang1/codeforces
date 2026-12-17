#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll INF = 1e18;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    ll x;
    cin >> n >> m >> x;

    vector<vector<int>> g(n), rev(n);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        --u;
        --v;

        g[u].push_back(v);
        rev[v].push_back(u);
    }

    vector<array<ll, 2>> dist(n, {INF, INF});

    // {cost, vertex, orientation}
    using State = tuple<ll, int, int>;
    priority_queue<State, vector<State>, greater<State>> pq;

    dist[0][0] = 0;
    pq.push({0, 0, 0});

    while (!pq.empty()) {
        auto [d, u, mode] = pq.top();
        pq.pop();

        if (d != dist[u][mode]) continue;

        // Move in current orientation.
        auto &adj = (mode == 0 ? g[u] : rev[u]);

        for (int v : adj) {
            if (d + 1 < dist[v][mode]) {
                dist[v][mode] = d + 1;
                pq.push({d + 1, v, mode});
            }
        }

        // Flip orientation and move.
        int next = mode ^ 1;
        auto &opp = (mode == 0 ? rev[u] : g[u]);

        for (int v : opp) {
            if (d + x + 1 < dist[v][next]) {
                dist[v][next] = d + x + 1;
                pq.push({d + x + 1, v, next});
            }
        }
    }

    cout << min(dist[n - 1][0], dist[n - 1][1]) << '\n';
}

// werhodf whr