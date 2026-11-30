
#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;

    vector<int> a(N);

    for (int i = 0; i < N; i++) {
        string s;
        cin >> s;

        for (int j = 0; j < M; j++) {
            if (s[j] == 'o') {
                a[i] |= (1 << j);
            }
        }
    }

    int ans = N;
    int full = (1 << M) - 1;

    for (int mask = 0; mask < (1 << N); mask++) {
        int covered = 0;

        for (int i = 0; i < N; i++) {
            if (mask & (1 << i)) {
                covered |= a[i];
            }
        }

        if (covered == full) {
            ans = min(ans, __builtin_popcount((unsigned)mask));
        }
    }

    cout << ans << '\n';
}
