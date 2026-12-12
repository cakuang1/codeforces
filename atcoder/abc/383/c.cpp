#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int h, w, d;
    cin >> h >> w >> d;

    vector<string> s(h);
    vector<vector<int>> dist(h, vector<int>(w, -1));

    queue<pair<int, int>> q;

    for (int i = 0; i < h; i++) {
        cin >> s[i];

        for (int j = 0; j < w; j++) {
            if (s[i][j] == 'H') {
                q.push({i, j});
                dist[i][j] = 0;
            }
        }
    }

    int dr[] = {1, -1, 0, 0};
    int dc[] = {0, 0, 1, -1};

    int ans = 0;

    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();

        ans++;

        if (dist[r][c] == d) continue;

        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k];
            int nc = c + dc[k];

            if (nr < 0 || nr >= h || nc < 0 || nc >= w)
                continue;

            if (s[nr][nc] == '#') continue;
            if (dist[nr][nc] != -1) continue;

            dist[nr][nc] = dist[r][c] + 1;
            q.push({nr, nc});
        }
    }

    cout << ans << '\n';
}