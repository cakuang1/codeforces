#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string N;
    cin >> N;

    int D = N.size();
    ll ans = 0;

    for (int S = 1; S <= 9 * D; S++) {

        // dp[sum][remainder][tight]
        vector<vector<array<ll, 2>>> dp(
            S + 1, vector<array<ll, 2>>(S, {0, 0})
        );

        dp[0][0][1] = 1;

        for (int pos = 0; pos < D; pos++) {
            vector<vector<array<ll, 2>>> ndp(
                S + 1, vector<array<ll, 2>>(S, {0, 0})
            );

            int limit = N[pos] - '0';

            for (int sum = 0; sum <= S; sum++) {
                for (int rem = 0; rem < S; rem++) {
                    for (int tight = 0; tight <= 1; tight++) {

                        ll ways = dp[sum][rem][tight];
                        if (ways == 0) continue;

                        int mx = tight ? limit : 9;

                        for (int digit = 0; digit <= mx; digit++) {
                            int ns = sum + digit;
                            if (ns > S) continue;

                            int nr = (rem * 10 + digit) % S;
                            int nt = tight && (digit == limit);

                            ndp[ns][nr][nt] += ways;
                        }
                    }
                }
            }

            dp.swap(ndp);
        }

        ans += dp[S][0][0] + dp[S][0][1];
    }

    cout << ans << '\n';

    return 0;
}