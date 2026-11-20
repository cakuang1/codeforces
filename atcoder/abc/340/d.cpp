#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll INF = 1e18;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<vector<pair<int, ll>>> adj(N + 1);

    for (int i = 1; i < N; i++) {
        ll A, B;
        int X;
        cin >> A >> B >> X;

        adj[i].push_back({i + 1, A});
        adj[i].push_back({X, B});
    }

    vector<ll> dist(N + 1, INF);

    priority_queue<
        pair<ll, int>,
        vector<pair<ll, int>>,
        greater<pair<ll, int>>
    > pq;

    dist[1] = 0;
    pq.push({0, 1});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (d != dist[u]) continue;

        for (auto [v, w] : adj[u]) {
            if (dist[v] > d + w) {
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
    }

    cout << dist[N] << '\n';

    return 0;
}


// wercy selrs wer hwoi hweri