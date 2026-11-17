#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<string> S(N);
    vector<int> row(N, 0), col(N, 0);

    for (int i = 0; i < N; i++) {
        cin >> S[i];

        for (int j = 0; j < N; j++) {
            if (S[i][j] == 'o') {
                row[i]++;
                col[j]++;
            }
        }
    }

    ll ans = 0;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (S[i][j] == 'o') {
                ans += 1LL * (row[i] - 1) * (col[j] - 1);
            }
        }
    }

    cout << ans << '\n';
}