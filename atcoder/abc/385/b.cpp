#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int h, w, x, y;
    cin >> h >> w >> x >> y;

    x--;
    y--;

    vector<string> g(h);

    for (int i = 0; i < h; i++) {
        cin >> g[i];
    }

    string t;
    cin >> t;

    int ans = 0;

    for (char c : t) {
        int nx = x, ny = y;

        if (c == 'U') nx--;
        else if (c == 'D') nx++;
        else if (c == 'L') ny--;
        else if (c == 'R') ny++;

        if (g[nx][ny] == '#') continue;

        x = nx;
        y = ny;

        if (g[x][y] == '@') {
            ans++;
            g[x][y] = '.';
        }
    }

    cout << x + 1 << ' ' << y + 1 << ' ' << ans << '\n';

    return 0;
} 
