
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<ll> L(N);
    ll lo = 0, hi = 0;

    for (int i = 0; i < N; i++) {
        cin >> L[i];
        lo = max(lo, L[i]);
        hi += L[i];
    }

    hi += N - 1;

    auto check = [&](ll W) -> bool {
        int lines = 1;
        ll width = 0;

        for (ll x : L) {
            if (width == 0) {
                width = x;
            } else if (width + 1 + x <= W) {
                width += 1 + x;
            } else {
                lines++;
                width = x;
            }
        }

        return lines <= M;
    };

    while (lo < hi) {
        ll mid = lo + (hi - lo) / 2;

        if (check(mid)) {
            hi = mid;
        } else {
            lo = mid + 1;
        }
    }

    cout << lo << '\n';
}
