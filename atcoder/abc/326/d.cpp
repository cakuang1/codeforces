#include <bits/stdc++.h>
using namespace std;

int N;
string R, C;
vector<string> grid;
vector<string> patterns[3];
int cnt[5][3] = {};

bool dfs(int row) {
    if (row == N) {
        for (int j = 0; j < N; j++) {
            for (int k = 0; k < 3; k++) {
                if (cnt[j][k] != 1) return false;
            }
        }
        return true;
    }

    for (const string &s : patterns[R[row] - 'A']) {
        bool ok = true;

        for (int j = 0; j < N; j++) {
            if (s[j] == '.') continue;

            int k = s[j] - 'A';

            // Each column can contain each letter only once.
            if (cnt[j][k] == 1) {
                ok = false;
                break;
            }

            // First nonempty character in column j must be C[j].
            if (cnt[j][0] + cnt[j][1] + cnt[j][2] == 0 &&
                s[j] != C[j]) {
                ok = false;
                break;
            }
        }

        if (!ok) continue;

        grid[row] = s;

        for (int j = 0; j < N; j++) {
            if (s[j] != '.') cnt[j][s[j] - 'A']++;
        }

        if (dfs(row + 1)) return true;

        // Backtrack.
        for (int j = 0; j < N; j++) {
            if (s[j] != '.') cnt[j][s[j] - 'A']--;
        }
    }

    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> R >> C;
    grid.resize(N);

    // Generate all row patterns containing exactly
    // one A, one B, and one C.
    for (int a = 0; a < N; a++) {
        for (int b = 0; b < N; b++) {
            for (int c = 0; c < N; c++) {
                if (a == b || a == c || b == c) continue;

                string s(N, '.');
                s[a] = 'A';
                s[b] = 'B';
                s[c] = 'C';

                // Group by the leftmost nonempty character.
                int first = min({a, b, c});
                patterns[s[first] - 'A'].push_back(s);
            }
        }
    }

    if (dfs(0)) {
        cout << "Yes\n";
        for (const string &s : grid) {
            cout << s << '\n';
        }
    } else {
        cout << "No\n";
    }

    return 0;
}


// ww stsk wer