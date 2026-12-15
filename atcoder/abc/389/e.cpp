#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128_t;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    ll m;
    cin >> n >> m;

    vector<ll> p(n);
    for (auto &x : p) cin >> x;

    auto check = [&](ll x) -> bool {
        i128 cost = 0;

        for (ll v : p) {
            ll k = (x / v + 1) / 2;

            cost += (i128)v * k * k;

            if (cost > m) return false;
        }

        return true;
    };

    // Find the largest affordable marginal price.
    ll lo = 0, hi = m + 1;

    while (hi - lo > 1) {
        ll mid = lo + (hi - lo) / 2;

        if (check(mid))
            lo = mid;
        else
            hi = mid;
    }

    ll ans = 0;
    ll cost = 0;

    // Purchase all units with marginal price <= lo.
    for (ll v : p) {
        ll k = (lo / v + 1) / 2;

        ans += k;
        cost += v * k * k;
    }

    // Purchase additional units using leftover money.
    ans += (m - cost) / (lo + 1);

    cout << ans << '\n';

    return 0;
}