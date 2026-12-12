#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ll n;
    int m;
    cin >> n >> m;

    vector<pair<ll, ll>> stones(m);

    for (auto &[x, a] : stones) cin >> x;
    for (auto &[x, a] : stones) cin >> a;

    sort(stones.begin(), stones.end());

    ll cnt = 0;

    for (auto [x, a] : stones) {
        if (cnt < x - 1) {
            cout << -1 << '\n';
            return 0;
        }

        cnt += a;
    }

    if (cnt != n) {
        cout << -1 << '\n';
        return 0;
    }

    ll ans = n * (n + 1) / 2;

    for (auto [x, a] : stones) {
        ans -= x * a;
    }

    cout << ans << '\n';
} 


// w wtoud ssniai nwew
// ww fwwoshdf whwiw


// wew wwhsdf wdi wriw wr

// wew wd ewiw twrs owensd fwepl ewr



// wewrwnw ewimso nin weoir