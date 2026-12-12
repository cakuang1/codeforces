#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int MOD = 1000000007;
const int MOD2 = 998244353;
const ll INF = 1'000'000'000'000'000'000LL;
const int MX = 1000001; // Valid factorial indices: 0 ... MX-1

ll modExp(ll base, ll power) {
    base %= MOD;
    if (base < 0) base += MOD;

    ll result = 1;
    while (power > 0) {
        if (power & 1) result = result * base % MOD;
        base = base * base % MOD;
        power >>= 1;
    }
    return result;
}


// webiwet. s ssorw rw




ll inv(ll base) {
    // Requires base != 0 (mod MOD), and MOD prime.
    return modExp(base, MOD - 2);
}

// These helpers assume 0 <= A, B < MOD.
ll mul(ll A, ll B) {
    return A * B % MOD;
}

ll add(ll A, ll B) {
    return (A + B) % MOD;
}

ll sub(ll A, ll B) {
    return (A - B + MOD) % MOD;
}

ll dvd(ll A, ll B) {
    return mul(A, inv(B));
}

ll facs[MX], facInvs[MX];

void initFacs() {
    facs[0] = 1;
    for (int i = 1; i < MX; ++i) {
        facs[i] = mul(facs[i - 1], i);
    }

    facInvs[MX - 1] = inv(facs[MX - 1]);
    for (int i = MX - 1; i >= 1; --i) {
        facInvs[i - 1] = mul(facInvs[i], i);
    }
}

 

// werpow bilrww eord werw


ll choose(ll a, ll b) {
    if (a < 0 || b < 0 || b > a) return 0;

    // Requires a < MX and initFacs() called beforehand.
    return mul(facs[a], mul(facInvs[b], facInvs[a - b]));
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x;
    cin >> n >> x;

    vector<int> p(n);

    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }

    vector<double> cards(n + 1, 0);
    cards[0] = 1;

    // Probability of obtaining exactly j rare cards.
    for (int i = 0; i < n; i++) {
        double prob = p[i] / 100.0;

        for (int j = n; j >= 0; j--) {
            cards[j] = cards[j] * (1 - prob);

            if (j > 0) {
                cards[j] += cards[j - 1] * prob;
            }
        }
    }

    // Expected packs needed to obtain at least i rare cards.
    vector<double> dp(x + 1, 0);

    for (int i = 1; i <= x; i++) {
        dp[i] = 1;

        for (int j = 1; j <= n; j++) {
            dp[i] += cards[j] * dp[max(0, i - j)];
        }

        dp[i] /= (1 - cards[0]);
    }

    cout << fixed << setprecision(15) << dp[x] << '\n';

    return 0;
} 
// werf iwhr