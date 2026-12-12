#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> mn(m + 2, m + 1);

    for (int i = 0; i < n; i++) {
        int l, r;
        cin >> l >> r;

        mn[l] = min(mn[l], r);
    }

    // Compute suffix minimums.
    for (int l = m - 1; l >= 1; l--) {
        mn[l] = min(mn[l], mn[l + 1]);
    }

    ll ans = 0;

    for (int l = 1; l <= m; l++) {
        ans += mn[l] - l;
    }

    cout << ans << '\n';

    return 0;
}


// we ewisdiof hwir