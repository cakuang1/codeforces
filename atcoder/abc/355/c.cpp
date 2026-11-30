
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, T;
    cin >> N >> T;

    vector<int> row(N, 0), col(N, 0);
    int diag1 = 0, diag2 = 0;

    for (int i = 1; i <= T; i++) {
        int x;
        cin >> x;
        --x;

        int r = x / N;
        int c = x % N;

        row[r]++;
        col[c]++;

        if (r == c) diag1++;
        if (r + c == N - 1) diag2++;

        if (row[r] == N || col[c] == N ||
            diag1 == N || diag2 == N) {
            cout << i << '\n';
            return 0;
        }
    }

    cout << -1 << '\n';
    return 0;
}


