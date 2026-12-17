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

    int ans = 0;

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        u--;
        v--;

        if (uf.same(u, v)) {
            ans++;
        } else {
            uf.merge(u, v);
        }
    }

    cout << ans << '\n';
}