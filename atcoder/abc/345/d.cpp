#include <bits/stdc++.h>
using namespace std;

int N, H, W;
vector<int> A, B;
bool board[10][10];
bool used[7];

bool dfs() {
    int x = -1, y = -1;

    // Find the first empty cell
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            if (!board[i][j]) {
                x = i;
                y = j;
                break;
            }
        }
        if (x != -1) break;
    }

    // Entire board is covered
    if (x == -1) return true;

    // Try every unused tile
    for (int i = 0; i < N; i++) {
        if (used[i]) continue;

        // Try both orientations
        for (int rot = 0; rot < 2; rot++) {
            int h = (rot == 0 ? A[i] : B[i]);
            int w = (rot == 0 ? B[i] : A[i]);

            if (x + h > H || y + w > W) continue;

            bool valid = true;

            // Check whether the tile fits
            for (int r = x; r < x + h; r++) {
                for (int c = y; c < y + w; c++) {
                    if (board[r][c]) {
                        valid = false;
                    }
                }
            }

            if (!valid) continue;

            // Place the tile
            for (int r = x; r < x + h; r++) {
                for (int c = y; c < y + w; c++) {
                    board[r][c] = true;
                }
            }

            used[i] = true;

            if (dfs()) return true;

            // Backtrack
            used[i] = false;

            for (int r = x; r < x + h; r++) {
                for (int c = y; c < y + w; c++) {
                    board[r][c] = false;
                }
            }
        }
    }

    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> H >> W;

    A.resize(N);
    B.resize(N);

    for (int i = 0; i < N; i++) {
        cin >> A[i] >> B[i];
    }

    cout << (dfs() ? "Yes" : "No") << '\n';

    return 0;
}