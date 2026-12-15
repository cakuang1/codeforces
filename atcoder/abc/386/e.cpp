#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    cin >> N >> K;

    vector<ll> A(N);
    ll total = 0;

    for (auto &a : A) {
        cin >> a;
        total ^= a;
    }

    ll initial = 0;
    ll ans = 0;

    // Enumerate excluded elements instead if K > N / 2.
    if (K > N - K) {
        K = N - K;
        initial = total;
    }

    auto dfs = [&](auto&& self, int start, int k, ll cur) -> void {
        if (k == 0) {
            ans = max(ans, cur);
            return;
        }

        for (int i = start; i <= N - k; i++) {
            self(self, i + 1, k - 1, cur ^ A[i]);
        }
    };

    dfs(dfs, 0, K, initial);

    cout << ans << '\n';
}