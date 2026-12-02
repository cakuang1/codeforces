#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    ll t;
    cin >> n >> t;

    string s;
    cin >> s;

    vector<ll> L, R;

    for (int i = 0; i < n; i++) {
        ll x;
        cin >> x;

        if (s[i] == '0') L.push_back(x);
        else R.push_back(x);
    }

    sort(L.begin(), L.end());
    sort(R.begin(), R.end());

    int l = 0, r = 0;
    ll ans = 0;

    for (ll x : L) {
        // Expand the right boundary.
        while (r < R.size() && R[r] < x) {
            r++;
        }

        // Remove ants that are too far away.
        while (l < r && R[l] < x - 2 * t) {
            l++;
        }

        ans += r - l;
    }

    cout << ans << '\n';

    return 0;
}

