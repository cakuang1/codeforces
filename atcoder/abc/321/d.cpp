#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    ll P;
    cin >> N >> M >> P;

    vector<ll> A(N), B(M);

    for (auto &x : A) cin >> x;
    for (auto &x : B) cin >> x;

    sort(B.begin(), B.end());

    vector<ll> pref(M + 1, 0);

    for (int i = 0; i < M; i++) {
        pref[i + 1] = pref[i] + B[i];
    }

    ll ans = 0;

    for (ll a : A) {
        int k = lower_bound(B.begin(), B.end(), P - a)
                - B.begin();

        ans += k * a + pref[k] + (ll)(M - k) * P;
    }

    cout << ans << '\n';
} 







/ www __cpp_raw_strings