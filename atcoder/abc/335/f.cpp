#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int MOD = 998244353;
const int B = 450;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> A(N + 1);
    for (int i = 1; i <= N; i++) {
        cin >> A[i];
    }

    vector<int> dp(N + 1, 0);

    // sum[d][r] = contributions from previous squares
    // with jump size d and index % d == r.
    vector<vector<int>> sum(B + 1, vector<int>(B, 0));

    dp[1] = 1;

    ll ans = 0;

    for (int i = 1; i <= N; i++) {

        // Collect contributions from small jump sizes.
        for (int d = 1; d <= B; d++) {
            dp[i] += sum[d][i % d];
            if (dp[i] >= MOD) dp[i] -= MOD;
        }

        ans = (ans + dp[i]) % MOD;

        if (A[i] <= B) {
            // Small jump size: update one accumulator.
            int d = A[i];
            int r = i % d;

            sum[d][r] += dp[i];
            if (sum[d][r] >= MOD) sum[d][r] -= MOD;
        } else {
            // Large jump size: explicitly update destinations.
            for (int j = i + A[i]; j <= N; j += A[i]) {
                dp[j] += dp[i];
                if (dp[j] >= MOD) dp[j] -= MOD;
            }
        }
    }

    cout << ans << '\n';

    return 0;
} 



// we wee sels co wrw sdd.wer=w