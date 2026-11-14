#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 998244353;

ll modpow(ll a, ll b) {
    ll res = 1;
    while (b > 0) {
        if (b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}
 

// rw mai smisnwowmo wr

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> A(N + 1);
    for (int i = 1; i <= N; i++) cin >> A[i];

    ll invN = modpow(N, MOD - 2);

    vector<ll> dp(N + 1, 0);
    ll sum = 0;

    for (int i = N; i >= 0; i--) {
        dp[i] = sum * invN % MOD;

        if (i > 0) {
            sum = (sum + A[i] + dp[i]) % MOD;
        }
    }

    cout << dp[0] << '\n';
}



 
// rewards wforiwets _ weos wrw