#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // dp[i][j] = maximum weighted sum using
    // the first i contests, selecting exactly j.
    const long double NEG = -1e18L;

    vector<vector<long double>> dp(
        n + 1, vector<long double>(n + 1, NEG)
    );

    dp[0][0] = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            if (dp[i][j] == NEG) continue;

            // Skip contest i
            dp[i + 1][j] = max(
                dp[i + 1][j],
                dp[i][j]
            );

            // Select contest i
            dp[i + 1][j + 1] = max(
                dp[i + 1][j + 1],
                dp[i][j] * 0.9L + a[i]
            );
        }
    }

    long double ans = -1e18L;
    long double denominator = 0;

    for (int k = 1; k <= n; k++) {
        denominator = denominator * 0.9L + 1;

        long double rating =
            dp[n][k] / denominator
            - 1200.0L / sqrtl((long double)k);

        ans = max(ans, rating);
    }

    cout << fixed << setprecision(15) << ans << '\n';

    return 0;
}