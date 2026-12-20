#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<ll> cnt(N, 0);

    for (int i = 0; i < M; i++) {
        int a, b;
        cin >> a >> b;

        cnt[(a + b) % N]++;
    }

    ll ans = 1LL * M * (M - 1) / 2;

    for (ll k : cnt) {
        ans -= k * (k - 1) / 2;
    }

    cout << ans << '\n';
}