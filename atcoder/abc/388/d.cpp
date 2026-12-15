#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<ll> diff(n + 1, 0);
    ll curr = 0;

    for (int i = 0; i < n; i++) {
        // Receive gifts from previous aliens.
        curr += diff[i];
        a[i] += curr;

        // Number of future aliens we can give stones to.
        ll k = min(a[i], (ll)(n - i - 1));

        // Range addition: +1 to [i + 1, i + k].
        diff[i + 1]++;
        diff[i + k + 1]--;

        // Subtract all stones we will distribute.
        a[i] -= k;
    }

    for (ll x : a) {
        cout << x << ' ';
    }

    cout << '\n';

    return 0;
}