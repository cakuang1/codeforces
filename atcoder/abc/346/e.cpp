#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int H, W, M;
    cin >> H >> W >> M;

    vector<array<int, 3>> ops(M);

    for (auto &[t, a, x] : ops) {
        cin >> t >> a >> x;
    }

    vector<bool> seenRow(H + 1, false);
    vector<bool> seenCol(W + 1, false);

    vector<ll> ans(200001, 0);

    ll rows = H, cols = W;

    for (int i = M - 1; i >= 0; i--) {
        auto [t, a, x] = ops[i];

        if (t == 1) {
            if (seenRow[a]) continue;

            seenRow[a] = true;
            ans[x] += cols;
            rows--;
        } else {
            if (seenCol[a]) continue;

            seenCol[a] = true;
            ans[x] += rows;
            cols--;
        }
    }

    // Cells never painted by any operation
    ans[0] += rows * cols;

    int K = 0;
    for (ll x : ans) {
        if (x > 0) K++;
    }

    cout << K << '\n';

    for (int i = 0; i <= 200000; i++) {
        if (ans[i] > 0) {
            cout << i << " " << ans[i] << '\n';
        }
    }

    return 0;
} 