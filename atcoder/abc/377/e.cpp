#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll modExp(ll base, ll power, ll mod) {
    ll res = 1 % mod;

    while (power > 0) {
        if (power & 1) {
            res = res * base % mod;
        }

        base = base * base % mod;
        power >>= 1;
    }

    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    ll k;
    cin >> n >> k;

    vector<int> p(n), ans(n);
    vector<bool> vis(n, false);

    for (int &x : p) {
        cin >> x;
        x--;
    }

    for (int i = 0; i < n; i++) {
        if (vis[i]) continue;

        vector<int> cycle;

        int cur = i;

        while (!vis[cur]) {
            vis[cur] = true;
            cycle.push_back(cur);
            cur = p[cur];
        }

        int len = cycle.size();
        ll shift = modExp(2, k, len);

        for (int j = 0; j < len; j++) {
            ans[cycle[j]] = cycle[(j + shift) % len];
        }
    }

    for (int x : ans) {
        cout << x + 1 << ' ';
    }

    cout << '\n';
}


// we sifs iedsfwfnslfew// wrdsifn werosdfwernsdif nwsdf ew