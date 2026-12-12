#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int h, w, d;
    cin >> h >> w >> d;

    vector<pair<int, int>> cells;

    for (int i = 0; i < h; i++) {
        string s;
        cin >> s;

        for (int j = 0; j < w; j++) {
            if (s[j] == '.') {
                cells.push_back({i, j});
            }
        }
    }

    int n = cells.size();
    int ans = 0;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            auto [r1, c1] = cells[i];
            auto [r2, c2] = cells[j];

            int cnt = 0;

            for (auto [r, c] : cells) {
                int d1 = abs(r - r1) + abs(c - c1);
                int d2 = abs(r - r2) + abs(c - c2);

                if (d1 <= d || d2 <= d) {
                    cnt++;
                }
            }

            ans = max(ans, cnt);
        }
    }

    cout << ans << '\n';
}