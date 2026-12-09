#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> par, sz;
    vector<vector<int>> top;

    DSU(int n) : par(n + 1), sz(n + 1, 1), top(n + 1) {
        iota(par.begin(), par.end(), 0);

        for (int i = 1; i <= n; i++) {
            top[i].push_back(i);
        }
    }

    int find(int x) {
        if (par[x] == x) return x;
        return par[x] = find(par[x]);
    }

    void unite(int u, int v) {
        u = find(u);
        v = find(v);

        if (u == v) return;

        if (sz[u] < sz[v]) swap(u, v);

        par[v] = u;
        sz[u] += sz[v];

        vector<int> merged;

        merge(top[u].begin(), top[u].end(),
              top[v].begin(), top[v].end(),
              back_inserter(merged),
              greater<int>());

        if (merged.size() > 10) {
            merged.resize(10);
        }

        top[u] = move(merged);
        top[v].clear();
    }

    int query(int v, int k) {
        v = find(v);

        if (top[v].size() < k) return -1;

        return top[v][k - 1];
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    DSU dsu(n);

    while (q--) {
        int t, a, b;
        cin >> t >> a >> b;

        if (t == 1) {
            dsu.unite(a, b);
        } else {
            cout << dsu.query(a, b) << '\n';
        }
    }
}