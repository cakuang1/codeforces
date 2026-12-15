#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    ll x, y;

    cin >> n >> m >> x >> y;

    map<ll, set<ll>> xs, ys;

    for (int i = 0; i < n; i++) {
        ll a, b;
        cin >> a >> b;

        xs[a].insert(b);
        ys[b].insert(a);
    }

    ll ans = 0;

    while (m--) {
        char d;
        ll c;

        cin >> d >> c;

        ll nx = x, ny = y;

        if (d == 'U') ny += c;
        else if (d == 'D') ny -= c;
        else if (d == 'L') nx -= c;
        else if (d == 'R') nx += c;

        if (d == 'U' || d == 'D') {
            // Vertical movement: x remains constant.
            ll lo = min(y, ny);
            ll hi = max(y, ny);

            auto &s = xs[x];
            auto it = s.lower_bound(lo);

            while (it != s.end() && *it <= hi) {
                ll hy = *it;

                ys[hy].erase(x);
                it = s.erase(it);

                ans++;
            }
        } else {
            // Horizontal movement: y remains constant.
            ll lo = min(x, nx);
            ll hi = max(x, nx);

            auto &s = ys[y];
            auto it = s.lower_bound(lo);

            while (it != s.end() && *it <= hi) {
                ll hx = *it;

                xs[hx].erase(y);
                it = s.erase(it);

                ans++;
            }
        }

        x = nx;
        y = ny;
    }

    cout << x << ' ' << y << ' ' << ans << '\n';

    return 0;
}