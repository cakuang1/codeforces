#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<ll> r(n);
    for (auto &x : r) cin >> x;

    sort(r.begin(), r.end());

    vector<ll> pref(n + 1, 0);

    for (int i = 0; i < n; i++) {
        pref[i + 1] = pref[i] + r[i];
    }

    while (q--) {
        ll x;
        cin >> x;

        int ans = upper_bound(pref.begin(), pref.end(), x)
                  - pref.begin() - 1;

        cout << ans << '\n';
    }
} 
// wewewdsermiw nws ewr
 /w