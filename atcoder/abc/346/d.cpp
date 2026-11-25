#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    string s;
    cin >> s;

    vector<ll> c(n);
    for (int i = 0; i < n; i++) {
        cin >> c[i];
    }

    vector<array<ll, 2>> pref(n), suf(n);

    // Prefix DP
    for (int b = 0; b < 2; b++) {
        pref[0][b] = (s[0] - '0' != b) ? c[0] : 0;
    }

    for (int i = 1; i < n; i++) {
        for (int b = 0; b < 2; b++) {
            ll cost = (s[i] - '0' != b) ? c[i] : 0;
            pref[i][b] = pref[i - 1][1 - b] + cost;
        }
    }

    // Suffix DP
    for (int b = 0; b < 2; b++) {
        suf[n - 1][b] = (s[n - 1] - '0' != b) ? c[n - 1] : 0;
    }

    for (int i = n - 2; i >= 0; i--) {
        for (int b = 0; b < 2; b++) {
            ll cost = (s[i] - '0' != b) ? c[i] : 0;
            suf[i][b] = suf[i + 1][1 - b] + cost;
        }
    }

    ll ans = LLONG_MAX;

    // Choose the unique equal adjacent pair
    for (int i = 0; i + 1 < n; i++) {
        for (int b = 0; b < 2; b++) {
            ans = min(ans, pref[i][b] + suf[i + 1][b]);
        }
    }

    cout << ans << '\n';

    return 0;
}