#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<string> p(n);
    for (auto &s : p) cin >> s;

    vector<vector<ll>> pref(n + 1, vector<ll>(n + 1, 0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            pref[i + 1][j + 1] =
                pref[i][j + 1] +
                pref[i + 1][j] -
                pref[i][j] +
                (p[i][j] == 'B');
        }
    }

    auto F = [&](ll x, ll y) -> ll {
        ll qx = x / n, rx = x % n;
        ll qy = y / n, ry = y % n;

        return qx * qy * pref[n][n]
             + qx * pref[n][ry]
             + qy * pref[rx][n]
             + pref[rx][ry];
    };

    while (q--) {
        ll a, b, c, d;
        cin >> a >> b >> c >> d;

        ll ans = F(c + 1, d + 1)
               - F(a, d + 1)
               - F(c + 1, b)
               + F(a, b);

        cout << ans << '\n';
    }

    return 0;
}