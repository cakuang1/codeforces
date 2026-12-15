#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int H, W;
    cin >> H >> W;

    vector<string> S(H);
    int sx, sy, gx, gy;

    for (int i = 0; i < H; i++) {
        cin >> S[i];

        for (int j = 0; j < W; j++) {
            if (S[i][j] == 'S') {
                sx = i;
                sy = j;
            }

            if (S[i][j] == 'G') {
                gx = i;
                gy = j;
            }
        }
    }

    // 0 = next move vertical
    // 1 = next move horizontal
    vector<vector<array<int, 2>>> dist(
        H, vector<array<int, 2>>(W, {-1, -1})
    );

    queue<tuple<int, int, int>> q;

    // Either direction is allowed initially.
    dist[sx][sy][0] = 0;
    dist[sx][sy][1] = 0;

    q.emplace(sx, sy, 0);
    q.emplace(sx, sy, 1);

    while (!q.empty()) {
        auto [x, y, d] = q.front();
        q.pop();

        if (x == gx && y == gy) {
            cout << dist[x][y][d] << '\n';
            return 0;
        }

        for (int delta : {-1, 1}) {
            int nx = x;
            int ny = y;

            if (d == 0) nx += delta;
            else ny += delta;

            if (nx < 0 || nx >= H || ny < 0 || ny >= W)
                continue;

            if (S[nx][ny] == '#')
                continue;

            int nd = d ^ 1;

            if (dist[nx][ny][nd] != -1)
                continue;

            dist[nx][ny][nd] = dist[x][y][d] + 1;
            q.emplace(nx, ny, nd);
        }
    }

    cout << -1 << '\n';
}