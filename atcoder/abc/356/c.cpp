
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M, K;
    cin >> N >> M >> K;

    vector<int> tests(M);
    vector<char> results(M);

    for (int i = 0; i < M; i++) {
        int C;
        cin >> C;

        for (int j = 0; j < C; j++) {
            int x;
            cin >> x;
            --x;
            tests[i] |= (1 << x);
        }

        cin >> results[i];
    }

    int ans = 0;

    for (int mask = 0; mask < (1 << N); mask++) {
        bool valid = true;

        for (int i = 0; i < M; i++) {
            int cnt = __builtin_popcount(
                mask & tests[i]
            );

            if (results[i] == 'o' && cnt < K) {
                valid = false;
                break;
            }

            if (results[i] == 'x' && cnt >= K) {
                valid = false;
                break;
            }
        }

        if (valid) ans++;
    }

    cout << ans << '\n';
}
