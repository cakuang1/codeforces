
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int H, W;
    cin >> H >> W;

    vector<string> s(H);
    for (auto &row : s) cin >> row;

    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    // 0 = safe, 1 = dangerous, 2 = magnet
    vector<vector<int>> type(H, vector<int>(W, 0));

    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            if (s[i][j] == '#') {
                type[i][j] = 2;
            }
        }
    }

    // Mark empty cells adjacent to magnets.
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            if (s[i][j] != '#') continue;

            for (int k = 0; k < 4; k++) {
                int ni = i + dx[k];
                int nj = j + dy[k];

                if (ni < 0 || ni >= H || nj < 0 || nj >= W)
                    continue;

                if (type[ni][nj] == 0) {
                    type[ni][nj] = 1;
                }
            }
        }
    }

    vector<vector<int>> vis(H, vector<int>(W, 0));

    int ans = 1;
    int component = 0;

    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {

            // Only start BFS from safe, unvisited cells.
            if (type[i][j] != 0 || vis[i][j] != 0)
                continue;

            component++;

            queue<pair<int, int>> q;
            q.push({i, j});
            vis[i][j] = component;

            int cnt = 0;

            while (!q.empty()) {
                auto [x, y] = q.front();
                q.pop();

                cnt++;

                for (int k = 0; k < 4; k++) {
                    int nx = x + dx[k];
                    int ny = y + dy[k];

                    if (nx < 0 || nx >= H || ny < 0 || ny >= W)
                        continue;

                    if (type[nx][ny] == 2)
                        continue;

                    // Already counted in this component.
                    if (vis[nx][ny] == component)
                        continue;

                    if (type[nx][ny] == 1) {
                        // Count dangerous cell, but don't expand it.
                        vis[nx][ny] = component;
                        cnt++;
                    } else {
                        // Safe cell: expand BFS.
                        if (vis[nx][ny] == 0) {
                            vis[nx][ny] = component;
                            q.push({nx, ny});
                        }
                    }
                }
            }

            ans = max(ans, cnt);
        }
    }

    cout << ans << '\n';
    return 0;
}
