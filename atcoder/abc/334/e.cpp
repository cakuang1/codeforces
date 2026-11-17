#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 998244353;

ll modpow(ll a, ll b) {
    ll res = 1;
    while (b > 0) {
        if (b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int h, w;
    cin >> h >> w;

    vector<string> s(h);
    for (auto &row : s) cin >> row;

    vector<vector<int>> comp(h, vector<int>(w, -1));

    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    int C = 0;

    // Step 1: Label all existing green components.
    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            if (s[i][j] != '#' || comp[i][j] != -1)
                continue;

            queue<pair<int, int>> q;
            q.push({i, j});
            comp[i][j] = C;

            while (!q.empty()) {
                auto [x, y] = q.front();
                q.pop();

                for (int d = 0; d < 4; d++) {
                    int nx = x + dx[d];
                    int ny = y + dy[d];

                    if (nx < 0 || nx >= h ||
                        ny < 0 || ny >= w)
                        continue;

                    if (s[nx][ny] != '#' ||
                        comp[nx][ny] != -1)
                        continue;

                    comp[nx][ny] = C;
                    q.push({nx, ny});
                }
            }

            C++;
        }
    }

    // Step 2: Try repainting every red cell.
    ll total = 0;
    ll red = 0;

    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            if (s[i][j] != '.') continue;

            red++;

            set<int> neighbors;

            for (int d = 0; d < 4; d++) {
                int nx = i + dx[d];
                int ny = j + dy[d];

                if (nx < 0 || nx >= h ||
                    ny < 0 || ny >= w)
                    continue;

                if (comp[nx][ny] != -1) {
                    neighbors.insert(comp[nx][ny]);
                }
            }

            int k = neighbors.size();

            // New number of components = C + 1 - k
            total += C + 1 - k;
        }
    }

    // Step 3: Expected value modulo MOD.
    ll ans = total % MOD * modpow(red, MOD - 2) % MOD;

    cout << ans << '\n';

    return 0;
} 


// wemrwo nod neinsd eurw