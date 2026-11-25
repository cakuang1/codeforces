
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll A[9];
int dp[1 << 18];

const int winMasks[8] = {
    0b000000111, // Top row
    0b000111000, // Middle row
    0b111000000, // Bottom row
    0b001001001, // Left column
    0b010010010, // Middle column
    0b100100100, // Right column
    0b100010001, // Main diagonal
    0b001010100  // Other diagonal
};

bool hasWon(int mask) {
    for (int w : winMasks) {
        if ((mask & w) == w) {
            return true;
        }
    }
    return false;
}

bool dfs(int red, int blue) {
    int state = red | (blue << 9);

    if (dp[state] != -1) {
        return dp[state];
    }

    // Check immediate tic-tac-toe victories.
    if (hasWon(red)) return dp[state] = 1;
    if (hasWon(blue)) return dp[state] = 0;

    int used = red | blue;
    int moves = __builtin_popcount((unsigned)used);

    // All cells occupied: compare scores.
    if (moves == 9) {
        ll redScore = 0, blueScore = 0;

        for (int i = 0; i < 9; i++) {
            if (red & (1 << i)) {
                redScore += A[i];
            }
            if (blue & (1 << i)) {
                blueScore += A[i];
            }
        }

        return dp[state] = (redScore > blueScore);
    }

    if (moves % 2 == 0) {
        // Takahashi's turn: needs one winning move.
        for (int i = 0; i < 9; i++) {
            if (used & (1 << i)) continue;

            if (dfs(red | (1 << i), blue)) {
                return dp[state] = 1;
            }
        }

        return dp[state] = 0;
    } else {
        // Aoki's turn: needs one move that defeats Takahashi.
        for (int i = 0; i < 9; i++) {
            if (used & (1 << i)) continue;

            if (!dfs(red, blue | (1 << i))) {
                return dp[state] = 0;
            }
        }

        return dp[state] = 1;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    for (int i = 0; i < 9; i++) {
        cin >> A[i];
    }

    memset(dp, -1, sizeof(dp));

    cout << (dfs(0, 0) ? "Takahashi" : "Aoki") << '\n';

    return 0;
}

 

// wewwraif wers ewhios wer