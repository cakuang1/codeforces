#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int INF = 1e9;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> D(N);
    for (int &x : D) cin >> x;

    ll L1, C1, K1;
    ll L2, C2, K2;

    cin >> L1 >> C1 >> K1;
    cin >> L2 >> C2 >> K2;

    // dp[j] = minimum type-2 sensors needed
    // using exactly j type-1 sensors.
    vector<int> dp(K1 + 1, INF);
    dp[0] = 0;

    for (int d : D) {
        vector<int> ndp(K1 + 1, INF);

        // No need to use more type-1 sensors than
        // necessary to cover this entire section.
        int limit = min(K1, (d + L1 - 1) / L1);

        for (int j = 0; j <= K1; j++) {
            if (dp[j] == INF) continue;

            for (int a = 0; a <= limit && j + a <= K1; a++) {
                ll remaining = max(0LL, d - a * L1);
                int b = (remaining + L2 - 1) / L2;

                ndp[j + a] = min(ndp[j + a], dp[j] + b);
            }
        }   

        dp = move(ndp);
    }

    ll ans = LLONG_MAX;

    for (int j = 0; j <= K1; j++) {
        if (dp[j] <= K2) {
            ans = min(ans, j * C1 + (ll)dp[j] * C2);
        }
    }

    cout << (ans == LLONG_MAX ? -1 : ans) << '\n';

    return 0;
} 


// wewtw s min wisl eing wer