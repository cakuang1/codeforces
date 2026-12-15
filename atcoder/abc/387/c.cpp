#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll pw[10][19];

ll countSnake(ll X) {
    if (X < 10) return 0;

    string s = to_string(X);
    int n = s.size();
    int first = s[0] - '0';

    ll ans = 0;

    // Case A: Shorter numbers
    for (int len = 2; len < n; len++) {
        for (int d = 1; d <= 9; d++) {
            ans += pw[d][len - 1];
        }
    }

    // Case B: Same length, smaller first digit
    for (int d = 1; d < first; d++) {
        ans += pw[d][n - 1];
    }

    // Case C: Same length, same first digit
    for (int i = 1; i < n; i++) {
        int digit = s[i] - '0';
        int remaining = n - i - 1;

        ans += min(first, digit) * pw[first][remaining];

        // Cannot continue matching X's prefix
        if (digit >= first) {
            return ans;
        }
    }

    // X itself is a Snake number
    return ans + 1;
}

int main() {
    ll L, R;
    cin >> L >> R;

    // Precompute integer powers
    for (int d = 1; d <= 9; d++) {
        pw[d][0] = 1;

        for (int k = 1; k <= 18; k++) {
            pw[d][k] = pw[d][k - 1] * d;
        }
    }

    cout << countSnake(R) - countSnake(L - 1) << '\n';
}