#include <bits/stdc++.h>
using namespace std;

const int MOD = 998244353;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int Q, K;
    cin >> Q >> K;

    vector<int> dp(K + 1, 0);
    dp[0] = 1;

    while (Q--) {
        char op;
        int x;
        cin >> op >> x;

        if (op == '+') {
            for (int s = K; s >= x; s--) {
                dp[s] = (dp[s] + dp[s - x]) % MOD;
            }
        } else {
            for (int s = x; s <= K; s++) {
                dp[s] = (dp[s] - dp[s - x] + MOD) % MOD;
            }
        }

        cout << dp[K] << '\n';
    }
}





//  wm ! werwast ew


/ 
