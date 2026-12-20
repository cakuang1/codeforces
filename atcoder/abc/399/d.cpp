#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int h, w;
    cin >> h >> w;

    vector<string> s(h);
    for (auto &row : s) cin >> row;

    int a, b, c, d;
    cin >> a >> b >> c >> d;

    a--; b--; c--; d--;

    vector<vector<int>> dist(h, vector<int>(w, INF));

    deque<pair<int, int>> dq;

    dist[a][b] = 0;
    dq.push_front({a, b});

    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};

    auto valid = [&](int r, int c) {
        return r >= 0 && r < h &&
               c >= 0 && c < w;
    };

    while (!dq.empty()) {
        auto [r, col] = dq.front();
        dq.pop_front();

        int cur = dist[r][col];

        for (int k = 0; k < 4; k++) {

            // Walk: cost 0
            int nr = r + dr[k];
            int nc = col + dc[k];

            if (valid(nr, nc) && s[nr][nc] == '.') {
                if (dist[nr][nc] > cur) {
                    dist[nr][nc] = cur;
                    dq.push_front({nr, nc});
                }
            }

            // Kick: cost 1
            for (int step = 1; step <= 2; step++) {
                nr = r + dr[k] * step;
                nc = col + dc[k] * step;

                if (!valid(nr, nc)) continue;

                if (dist[nr][nc] > cur + 1) {
                    dist[nr][nc] = cur + 1;
                    dq.push_back({nr, nc});
                }
            }
        }
    }

    cout << dist[c][d] << '\n';
}