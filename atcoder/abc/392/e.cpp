#include <bits/stdc++.h>
#include <atcoder/dsu>
using namespace std;
using namespace atcoder;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    dsu uf(n);

    // {cable ID, endpoint A, endpoint B}
    vector<array<int, 3>> extra;

    for (int i = 1; i <= m; i++) {
        int a, b;
        cin >> a >> b;
        a--, b--;

        if (uf.same(a, b)) {
            extra.push_back({i, a, b});
        } else {
            uf.merge(a, b);
        }
    }

    // Store representatives of all connected components.
    set<int> roots;

    for (int i = 0; i < n; i++) {
        roots.insert(uf.leader(i));
    }

    cout << roots.size() - 1 << '\n';

    for (auto [id, a, b] : extra) {
        if (roots.size() == 1) break;

        int u = uf.leader(a);

        // Choose a different connected component.
        int v = *roots.begin();

        if (u == v) {
            v = *next(roots.begin());
        }

        // Disconnect endpoint b and reconnect it to v.
        cout << id << " " << b + 1 << " " << v + 1 << '\n';

        // Remove the old component representatives.
        roots.erase(u);
        roots.erase(v);

        // Merge and insert the new representative.
        int newRoot = uf.merge(u, v);
        roots.insert(newRoot);
    }

    return 0;
}