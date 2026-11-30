
#include <bits/stdc++.h>
using namespace std;

vector<string> grid;

void solve(int x, int y, int size) {
    if (size == 1) return;

    int d = size / 3;

    // Make the center block white
    for (int i = x + d; i < x + 2 * d; i++) {
        for (int j = y + d; j < y + 2 * d; j++) {
            grid[i][j] = '.';
        }
    }

    // Recursively process the other 8 blocks
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (i == 1 && j == 1) continue;

            solve(x + i * d, y + j * d, d);
        }
    }
}

int main() {
    int N;
    cin >> N;

    int size = 1;
    for (int i = 0; i < N; i++) size *= 3;

    grid.assign(size, string(size, '#'));

    solve(0, 0, size);

    for (auto &row : grid) {
        cout << row << '\n';
    }
}
