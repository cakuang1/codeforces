#include <bits/stdc++.h>
using namespace std;

int main() {
    int H, W;
    cin >> H >> W;

    int r, c;
    cin >> r >> c;
    r--;
    c--;

    vector<string> grid(H);
    for (auto &s : grid) cin >> s;

    string X;
    cin >> X;

    for (char ch : X) {
        int nr = r, nc = c;

        if (ch == 'L') nc--;
        if (ch == 'R') nc++;
        if (ch == 'U') nr--;
        if (ch == 'D') nr++;

        if (nr >= 0 && nr < H &&
            nc >= 0 && nc < W &&
            grid[nr][nc] == '.') {

            r = nr;
            c = nc;
        }
    }

    cout << r + 1 << " " << c + 1 << '\n';
}