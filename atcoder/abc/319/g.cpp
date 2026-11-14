
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll INF = (ll)4e18;

struct State {
    ll strength = -1;
    bitset<505> visited;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> parent(N, -1), type(N);
    vector<ll> s(N), g(N);
    vector<vector<int>> children(N);

    vector<int> medicines;

    for (int i = 1; i < N; i++) {
        int p;
        cin >> p >> type[i] >> s[i] >> g[i];
        --p;

        parent[i] = p;
        children[p].push_back(i);

        if (type[i] == 2) {
            medicines.push_back(i);
        }
    }

    int K = medicines.size();

    auto multiply = [&](ll a, ll b) -> ll {
        return (ll)min((__int128)INF, (__int128)a * b);
    };

    // Defeat every reachable enemy that we can beat.
    auto expand = [&](State& st) {
        using P = pair<ll, int>;
        priority_queue<P, vector<P>, greater<P>> pq;

        auto addChildren = [&](int v) {
            for (int u : children[v]) {
                if (!st.visited[u] && type[u] == 1) {
                    pq.push({s[u], u});
                }
            }
        };

        for (int v = 0; v < N; v++) {
            if (st.visited[v]) {
                addChildren(v);
            }
        }

        while (!pq.empty()) {
            auto [need, v] = pq.top();

            if (need > st.strength) break;

            pq.pop();

            if (st.visited[v]) continue;

            st.visited[v] = true;
            st.strength = min(INF, st.strength + g[v]);

            addChildren(v);
        }
    };

    int S = 1 << K;
    vector<State> dp(S);

    dp[0].strength = 1;
    dp[0].visited[0] = true;
    expand(dp[0]);

    for (int mask = 0; mask < S; mask++) {
        if (dp[mask].strength == -1) continue;

        for (int j = 0; j < K; j++) {
            if (mask & (1 << j)) continue;

            int v = medicines[j];

            // Medicine must be reachable.
            if (!dp[mask].visited[parent[v]]) continue;

            State nxt = dp[mask];

            nxt.visited[v] = true;
            nxt.strength = multiply(nxt.strength, g[v]);

            expand(nxt);

            int newMask = mask | (1 << j);

            if (nxt.strength > dp[newMask].strength) {
                dp[newMask] = nxt;
            }
        }
    }

    // All enemies must be defeated.
    for (int mask = 0; mask < S; mask++) {
        if (dp[mask].strength == -1) continue;

        bool ok = true;

        for (int v = 1; v < N; v++) {
            if (type[v] == 1 && !dp[mask].visited[v]) {
                ok = false;
                break;
            }
        }

        if (ok) {
            cout << "Yes\n";
            return 0;
        }
    }

    cout << "No\n";
    return 0;
}
