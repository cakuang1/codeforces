
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int M;
    cin >> M;

    vector<string> S(3);
    for (auto &s : S) cin >> s;

    int ans = INT_MAX;

    for (char d = '0'; d <= '9'; d++) {
        vector<int> order = {0, 1, 2};

        do {
            int t = -1;
            bool ok = true;

            for (int i : order) {
                // Find earliest available time for this reel.
                do {
                    t++;
                } while (t < 3 * M && S[i][t % M] != d);

                if (t >= 3 * M) {
                    ok = false;
                    break;
                }
            }

            if (ok) ans = min(ans, t);

        } while (next_permutation(order.begin(), order.end()));
    }

    cout << (ans == INT_MAX ? -1 : ans) << '\n';
    return 0;
}
