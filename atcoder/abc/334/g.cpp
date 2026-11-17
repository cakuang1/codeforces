#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 998244353;

ll modExp(ll a, ll b) {
    ll res = 1;
    while (b > 0) {
        if (b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int H, W;
    cin >> H >> W;

    vector<string> S(H);
    for (auto &row : S) cin >> row;

    int N = H * W;

    vector<int> tin(N, -1);
    vector<int> low(N, 0);
    vector<int> parent(N, -1);
    vector<int> childCount(N, 0);
    vector<int> split(N, 0);

    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    int timer = 0;
    int C = 0;
    int G = 0;

    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            if (S[i][j] == '#') G++;
        }
    }

    // Iterative Tarjan DFS
    for (int start = 0; start < N; start++) {
        int sx = start / W;
        int sy = start % W;

        if (S[sx][sy] != '#' || tin[start] != -1)
            continue;

        C++;

        // Stack contains (vertex, next direction to explore)
        vector<pair<int, int>> st;

        tin[start] = low[start] = timer++;
        st.push_back({start, 0});

        while (!st.empty()) {
            int v = st.back().first;
            int &d = st.back().second;

            if (d < 4) {
                int dir = d++;

                int x = v / W;
                int y = v % W;

                int nx = x + dx[dir];
                int ny = y + dy[dir];

                if (nx < 0 || nx >= H ||
                    ny < 0 || ny >= W)
                    continue;

                if (S[nx][ny] != '#')
                    continue;

                int u = nx * W + ny;

                if (u == parent[v])
                    continue;

                if (tin[u] == -1) {
                    parent[u] = v;
                    childCount[v]++;

                    tin[u] = low[u] = timer++;
                    st.push_back({u, 0});
                } else {
                    low[v] = min(low[v], tin[u]);
                }

            } else {
                st.pop_back();

                int p = parent[v];

                if (p != -1) {
                    low[p] = min(low[p], low[v]);

                    if (low[v] >= tin[p]) {
                        split[p]++;
                    }
                }
            }
        }

        // For DFS root, number of resulting
        // components equals number of DFS children.
        split[start] = childCount[start];
    }

    ll total = 0;

    for (int v = 0; v < N; v++) {
        int x = v / W;
        int y = v % W;

        if (S[x][y] != '#') continue;

        int k;

        if (parent[v] == -1) {
            // Root: each DFS child becomes a component.
            k = split[v];
        } else {
            // Non-root: parent side + separated child subtrees.
            k = 1 + split[v];
        }

        int newC = C - 1 + k;
        total += newC;
    }

    ll ans = total % MOD * modExp(G, MOD - 2) % MOD;

    cout << ans << '\n';

    return 0;
}