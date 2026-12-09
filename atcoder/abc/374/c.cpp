#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> K(N);
    ll total = 0;

    for (auto &x : K) {
        cin >> x;
        total += x;
    }

    ll ans = total;

    for (int mask = 0; mask < (1 << N); mask++) {
        ll sum = 0;

        for (int i = 0; i < N; i++) {
            if (mask & (1 << i)) {
                sum += K[i];
            }
        }

        ans = min(ans, max(sum, total - sum));
    }

    cout << ans << '\n';
} 
// wtow sifwes fsf wsf whs ws wo iwdfw