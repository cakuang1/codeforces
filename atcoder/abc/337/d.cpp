#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int H, W, K;
    cin >> H >> W >> K;

    vector<string> S(H);
    for (auto &s : S) cin >> s;

    int ans = INT_MAX;

    // Horizontal windows
    if (K <= W) {
        for (int i = 0; i < H; i++) {
            int dots = 0, xs = 0;

            for (int j = 0; j < W; j++) {
                if (S[i][j] == '.') dots++;
                if (S[i][j] == 'x') xs++;

                if (j >= K) {
                    if (S[i][j - K] == '.') dots--;
                    if (S[i][j - K] == 'x') xs--;
                }

                if (j >= K - 1 && xs == 0) {
                    ans = min(ans, dots);
                }
            }
        }
    }

    // Vertical windows
    if (K <= H) {
        for (int j = 0; j < W; j++) {
            int dots = 0, xs = 0;

            for (int i = 0; i < H; i++) {
                if (S[i][j] == '.') dots++;
                if (S[i][j] == 'x') xs++;

                if (i >= K) {
                    if (S[i - K][j] == '.') dots--;
                    if (S[i - K][j] == 'x') xs--;
                }

                if (i >= K - 1 && xs == 0) {
                    ans = min(ans, dots);
                }
            }
        }
    }

    cout << (ans == INT_MAX ? -1 : ans) << '\n';

    return 0;
}