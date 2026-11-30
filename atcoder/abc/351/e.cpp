
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll sumDistances(vector<ll>& a) {
    sort(a.begin(), a.end());

    ll prefix = 0;
    ll ans = 0;

    for (int i = 0; i < (int)a.size(); i++) {
        ans += 1LL * i * a[i] - prefix;
        prefix += a[i];
    }

    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> u[2], v[2];

    for (int i = 0; i < N; i++) {
        ll x, y;
        cin >> x >> y;

        int p = (x + y) % 2;

        u[p].push_back(x + y);
        v[p].push_back(x - y);
    }

    ll ans = 0;

    for (int p = 0; p < 2; p++) {
        ans += sumDistances(u[p]);
        ans += sumDistances(v[p]);
    }

    cout << ans / 2 << '\n';

    return 0;
}

// werhsod wrhwi