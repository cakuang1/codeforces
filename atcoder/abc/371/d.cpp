#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<ll> X(n), P(n), pref(n + 1, 0);

    for (auto &x : X) cin >> x;
    for (auto &p : P) cin >> p;

    for (int i = 0; i < n; i++) {
        pref[i + 1] = pref[i] + P[i];
    }

    int q;
    cin >> q;

    while (q--) {
        ll L, R;
        cin >> L >> R;

        int l = lower_bound(X.begin(), X.end(), L) - X.begin();
        int r = upper_bound(X.begin(), X.end(), R) - X.begin();

        cout << pref[r] - pref[l] << '\n';
    }

    return 0;
}