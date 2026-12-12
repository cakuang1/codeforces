#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> a(n);
    for (auto &s : a) cin >> s;

    vector<string> b(n, string(n, '.'));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int layer = min({i, j, n - 1 - i, n - 1 - j}) + 1;

            int x = i, y = j;

            // Rotate clockwise layer % 4 times.
            for (int k = 0; k < layer % 4; k++) {
                int nx = y;
                int ny = n - 1 - x;

                x = nx;
                y = ny;
            }

            b[x][y] = a[i][j];
        }
    }

    for (auto &s : b) {
        cout << s << '\n';
    }

    return 0;
}