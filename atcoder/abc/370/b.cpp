#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<vector<int>> grid(n + 1, vector<int>(n + 1));

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cin >> grid[i][j];
        }
    }

    int start = 1;

    for (int i = 1; i <= n; i++) {
        start = grid[max(start, i)][min(start, i)];
    }

    cout << start << '\n';

    return 0;
}