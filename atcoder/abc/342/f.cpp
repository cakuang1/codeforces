#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, L, D;
    cin >> N >> L >> D;

    // 1. Dealer DP
    // dealer[i] = probability dealer reaches score i
    vector<double> dealer(L + D, 0.0);
    dealer[0] = 1.0;

    double window = 0.0;

    for (int i = 1; i < L + D; i++) {
        // Only scores < L can roll again
        if (i - 1 < L) {
            window += dealer[i - 1];
        }

        if (i - D - 1 >= 0 && i - D - 1 < L) {
            window -= dealer[i - D - 1];
        }

        dealer[i] = window / D;
    }

    // 2. Probability dealer busts (score > N)
    double bust = 0.0;

    for (int i = L; i < L + D; i++) {
        if (i > N) {
            bust += dealer[i];
        }
    }

    // 3. stopWin[i] = probability of winning if we stop at i
    vector<double> stopWin(N + 1, 0.0);

    double less = 0.0;

    for (int i = 0; i <= N; i++) {
        if (i - 1 >= L && i - 1 < L + D) {
            less += dealer[i - 1];
        }

        stopWin[i] = bust + less;
    }

    // 4. Player DP
    // dp[i] = maximum winning probability starting at score i
    vector<double> dp(N + D + 1, 0.0);

    window = 0.0;

    for (int i = N; i >= 0; i--) {
        // Sum dp[i+1] ... dp[i+D]
        window += dp[i + 1];
        window -= dp[i + D + 1];

        double roll = window / D;

        dp[i] = max(stopWin[i], roll);
    }

    cout << fixed << setprecision(15) << dp[0] << '\n';

    return 0;
}