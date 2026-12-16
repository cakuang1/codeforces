#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    string s;
    cin >> n >> s;

    vector<ll> pos;

    // Store the positions of all the ones.
    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {
            pos.push_back(i);
        }
    }

    int k = pos.size();

    // Transform consecutive target positions into a common target.
    for (int i = 0; i < k; i++) {
        pos[i] -= i;
    }

    // Find the median of the adjusted positions.
    ll median = pos[k / 2];

    ll ans = 0;

    for (ll x : pos) {
        ans += abs(x - median);
    }

    cout << ans << '\n';

    return 0;
}