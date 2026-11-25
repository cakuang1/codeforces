#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll INF = 1'000'000'000'000'000'000LL;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<vector<int>> adj(N + 1);

    for (int i = 0; i < N - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<ll> C(N + 1);
    ll total = 0;

    for (int i = 1; i <= N; i++) {
        cin >> C[i];
        total += C[i];
    }

    vector<ll> sub(N + 1, 0);
    vector<ll> dp(N + 1, 0);
    vector<int> parent(N + 1, 0);
    vector<int> depth(N + 1, 0);
    vector<int> order;

    // First traversal: root the tree at 1.
    order.push_back(1);

    for (int i = 0; i < (int)order.size(); i++) {
        int u = order[i];

        for (int v : adj[u]) {
            if (v == parent[u]) continue;

            parent[v] = u;
            depth[v] = depth[u] + 1;
            order.push_back(v);
        }
    }

    // Calculate dp[1].
    for (int i = 1; i <= N; i++) {
        dp[1] += C[i] * depth[i];
        sub[i] = C[i];
    }

    // Calculate subtree weight sums.
    for (int i = N - 1; i > 0; i--) {
        int u = order[i];
        sub[parent[u]] += sub[u];
    }

    // Rerooting DP.
    ll ans = dp[1];

    for (int u : order) {
        for (int v : adj[u]) {
            if (v == parent[u]) continue;

            dp[v] = dp[u] + total - 2 * sub[v];
            ans = min(ans, dp[v]);
        }
    }

    cout << ans << '\n';

    return 0;
}