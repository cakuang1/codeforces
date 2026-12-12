#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    int m;
    cin >> n >> m;

    set<pair<ll, ll>> bad;

    int dx[] = {2, 1, -1, -2, -2, -1, 1, 2};
    int dy[] = {1, 2, 2, 1, -1, -2, -2, -1};

    for (int i = 0; i < m; i++) {
        ll a, b;
        cin >> a >> b;

        bad.insert({a, b});

        for (int j = 0; j < 8; j++) {
            ll x = a + dx[j];
            ll y = b + dy[j];

            if (x >= 1 && x <= n && y >= 1 && y <= n) {
                bad.insert({x, y});
            }
        }
    }

    cout << n * n - (ll)bad.size() << '\n';

    return 0;
}