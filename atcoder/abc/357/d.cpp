
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 998244353;

ll modExp(ll a, ll b) {
    ll res = 1;

    while (b > 0) {
        if (b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }

    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll N;
    cin >> N;

    int d = to_string(N).size();

    ll B = modExp(10, d);

    ll numerator = (modExp(B, N) - 1 + MOD) % MOD;
    ll denominator = (B - 1 + MOD) % MOD;

    ll ans = (N % MOD) * numerator % MOD;
    ans = ans * modExp(denominator, MOD - 2) % MOD;

    cout << ans << '\n';
}
