#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> W(N), X(N);

    for (int i = 0; i < N; i++) {
        cin >> W[i] >> X[i];
    }

    ll ans = 0;

    // Try every possible UTC meeting start hour.
    for (int t = 0; t < 24; t++) {
        ll sum = 0;

        for (int i = 0; i < N; i++) {
            int local = (t + X[i]) % 24;

            if (9 <= local && local <= 17) {
                sum += W[i];
            }
        }

        ans = max(ans, sum);
    }

    cout << ans << '\n';

    return 0;
}