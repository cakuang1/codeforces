#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 998244353;

ll modpow(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    const ll inv2 = (MOD + 1) / 2;

    vector<ll> dp(1, 1);

    for (int n = 2; n <= N; n++) {
        vector<ll> a(n), b(n), ndp(n);

        a[0] = 1;
        b[0] = 0;

        for (int j = 1; j < n; j++) {
            a[j] = a[j - 1] * inv2 % MOD;
            b[j] = (b[j - 1] + dp[j - 1]) % MOD * inv2 % MOD;
        }

        ll denom = (2 - a[n - 1] + MOD) % MOD;

        ndp[0] = b[n - 1] * modpow(denom, MOD - 2) % MOD;

        for (int j = 1; j < n; j++) {
            ndp[j] = (ndp[j - 1] + dp[j - 1]) % MOD * inv2 % MOD;
        }

        dp.swap(ndp);
    }

    for (int i = 0; i < N; i++) {
        cout << dp[i] << (i + 1 == N ? '\n' : ' ');
    }
}