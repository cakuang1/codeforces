#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    string S;
    cin >> N >> S;

    const int NEG = -1e9;

    vector<vector<int>> dp(N + 1, vector<int>(3, NEG));

    dp[0] = {0, 0, 0};

    for (int i = 0; i < N; i++) {
        int a;

        if (S[i] == 'R') a = 0;
        if (S[i] == 'P') a = 1;
        if (S[i] == 'S') a = 2;

        for (int j = 0; j < 3; j++) {
            // Determine whether current move wins.
            bool win = (j == (a + 1) % 3);

            // Cannot lose.
            if (j != a && !win) continue;

            for (int p = 0; p < 3; p++) {
                // Cannot repeat previous move.
                if (p == j) continue;

                dp[i + 1][j] = max(
                    dp[i + 1][j],
                    dp[i][p] + win
                );
            }
        }
    }

    cout << *max_element(dp[N].begin(), dp[N].end()) << '\n';
}