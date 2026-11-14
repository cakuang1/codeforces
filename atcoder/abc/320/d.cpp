
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct Edge {
    int to;
    ll dx, dy;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<vector<Edge>> adj(N);

    for (int i = 0; i < M; i++) {
        int a, b;
        ll x, y;
        cin >> a >> b >> x >> y;
        --a;
        --b;

        adj[a].push_back({b, x, y});
        adj[b].push_back({a, -x, -y});
    }

    vector<ll> X(N), Y(N);
    vector<bool> visited(N, false);

    queue<int> q;
    q.push(0);
    visited[0] = true;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (auto [v, dx, dy] : adj[u]) {
            if (visited[v]) continue;

            X[v] = X[u] + dx;
            Y[v] = Y[u] + dy;

            visited[v] = true;
            q.push(v);
        }
    }

    for (int i = 0; i < N; i++) {
        if (!visited[i]) {
            cout << "undecidable\n";
        } else {
            cout << X[i] << " " << Y[i] << '\n';
        }
    }

    return 0;
}
// wrr d ewrsd ewr