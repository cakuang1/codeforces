#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    string s;
    cin >> n >> s;

    // {original value, minimum cost to flip}
    vector<pair<int, int>> dp;

    for (char c : s) {
        dp.push_back({c - '0', 1});
    }

    while (dp.size() > 1) {
        vector<pair<int, int>> nxt;

        for (int i = 0; i < dp.size(); i += 3) {
            auto [v1, c1] = dp[i];
            auto [v2, c2] = dp[i + 1];
            auto [v3, c3] = dp[i + 2];

            int majority = (v1 + v2 + v3 >= 2);

            int cost;

            if (v1 == v2 && v2 == v3) {
                // All three agree: flip the two cheapest.
                cost = c1 + c2 + c3 - max({c1, c2, c3});
            }
            else if (v1 == v2) {
                cost = min(c1, c2);
            }
            else if (v1 == v3) {
                cost = min(c1, c3);
            }
            else {
                cost = min(c2, c3);
            }

            nxt.push_back({majority, cost});
        }

        dp = move(nxt);
    }

    cout << dp[0].second << '\n';

    return 0;
}


// 