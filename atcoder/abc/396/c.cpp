#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<ll> b(n), w(m);

    for (auto &x : b) cin >> x;
    for (auto &x : w) cin >> x;

    sort(b.rbegin(), b.rend());
    sort(w.rbegin(), w.rend());

    ll black = 0, white = 0;
    ll ans = 0;

    for (int i = 0; i < n; i++) {
        black += b[i];

        if (i < m && w[i] > 0) {
            white += w[i];
        }

        ans = max(ans, black + white);
    }

    cout << ans << '\n';
}