#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll INF = 1e18;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K, P;
    cin >> N >> K >> P;

    int base = P + 1;

    // Total number of compressed states
    int SZ = 1;
    for (int i = 0; i < K; i++) {
        SZ *= base;
    }

    vector<ll> dp(SZ, INF);
    dp[0] = 0;

    for (int i = 0; i < N; i++) {
        ll C;
        cin >> C;

        vector<int> A(K);
        for (int j = 0; j < K; j++) {
            cin >> A[j];
        }

        // Skipping this plan is already represented.
        vector<ll> ndp = dp;

        for (int state = 0; state < SZ; state++) {
            if (dp[state] == INF) continue;

            int temp = state;
            int newState = 0;
            int mul = 1;

            for (int j = 0; j < K; j++) {
                // Decode parameter j
                int value = temp % base;
                temp /= base;

                // Apply the development plan
                int newValue = min(P, value + A[j]);

                // Encode the new state
                newState += newValue * mul;
                mul *= base;
            }

            ndp[newState] = min(ndp[newState], dp[state] + C);
        }

        dp = move(ndp);
    }

    // SZ - 1 represents (P, P, ..., P)
    if (dp[SZ - 1] == INF) {
        cout << -1 << '\n';
    } else {
        cout << dp[SZ - 1] << '\n';
    }
    // rptn weithw wmssif mes newr'/w

    // weflj
    return 0;
}