
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    vector<bool> vis(n + 1, false);
    vector<pair<int, int>> ans;

    for (int i = 1; i <= n; i++) {
        if (vis[i]) continue;

        vector<int> cycle;
        int cur = i;

        while (!vis[cur]) {
            vis[cur] = true;
            cycle.push_back(cur);
            cur = a[cur];
        }

        // Fix this cycle using L-1 swaps.
        for (int j = 1; j < (int)cycle.size(); j++) {
            int x = cycle[0];
            int y = cycle[j];

            ans.push_back({min(x, y), max(x, y)});
            swap(a[x], a[y]);
        }
    }

    cout << ans.size() << '\n';
    for (auto [x, y] : ans) {
        cout << x << ' ' << y << '\n';
    }

    return 0;
}
