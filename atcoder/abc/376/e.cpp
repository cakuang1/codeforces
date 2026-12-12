#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n, k;
    cin >> n >> k;

    vector<pair<ll, ll>> a(n);

    for (int i = 0; i < n; i++) cin >> a[i].first;
    for (int i = 0; i < n; i++) cin >> a[i].second;

    sort(a.begin(), a.end());

    priority_queue<ll> pq;
    ll sum = 0;
    ll ans = LLONG_MAX;

    for (auto [x, y] : a) {
        pq.push(y);
        sum += y;

        if (pq.size() > k) {
            sum -= pq.top();
            pq.pop();
        }

        if (pq.size() == k) {
            ans = min(ans, x * sum);
        }
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}   