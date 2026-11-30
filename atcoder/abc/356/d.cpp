
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 998244353;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll N, M;
    cin >> N >> M;

    ll ans = 0;
    ll T = N + 1;

    for (int i = 0; i < 60; i++) {
        if (!(M & (1LL << i))) continue;

        ll b = 1LL << i;
        ll period = 2 * b;

        ll full = T / period;
        ll rem = T % period;

        ll cnt = full * b + max(0LL, rem - b);

        ans = (ans + cnt % MOD) % MOD;
    }

    cout << ans << '\n';
}
