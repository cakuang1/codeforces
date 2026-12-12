#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int h, w, k;
    cin >> h >> w >> k;

    vector<string> s(h);

    for (auto &row : s)
        cin >> row;

    int dx[] = {1, -1, 0, 0};
    int dy[] = {0, 0, 1, -1};

    ll ans = 0;

    auto dfs = [&](auto&& self, int x, int y, int steps) -> void {
        if (steps == k) {
            ans++;
            return;
        }

        s[x][y] = '#';

        for (int d = 0; d < 4; d++) {
            int nx = x + dx[d];
            int ny = y + dy[d];

            if (nx < 0 || nx >= h || ny < 0 || ny >= w)
                continue;

            if (s[nx][ny] == '#')
                continue;

            self(self, nx, ny, steps + 1);
        }

        // Backtrack.
        s[x][y] = '.';
    };

    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            if (s[i][j] == '.')
                dfs(dfs, i, j, 0);
        }
    }

    cout << ans << '\n';

    return 0;
} 

