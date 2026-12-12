#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<ll> a(n);

    for (auto &v : a) {
        cin >> v;
    }

    vector<ll> F(26, 0);

    for (int k = 0; k < 25; k++) {
        ll m = 1LL << k;

        // remainder -> {count, sum}
        unordered_map<ll, pair<ll, ll>> mp;
        mp.reserve(n);

        for (ll v : a) {
            ll r = v % m;
            ll need = (m - r) % m;

            // Insert first to include pairs where i == j.
            mp[r].first++;
            mp[r].second += v;

            auto it = mp.find(need);

            if (it != mp.end()) {
                auto [cnt, sum] = it->second;

                F[k] += cnt * v + sum;
            }
        }
    }

    ll ans = 0;

    for (int k = 0; k < 25; k++) {
        ans += (F[k] - F[k + 1]) / (1LL << k);
    }

    cout << ans << '\n';

    return 0;
}