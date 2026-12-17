#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128_t;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;

    for (ll d = 1; d * d * d < n; d++) {
        if (n % d != 0) continue;

        i128 D = 12 * (i128)(n / d) - 3 * (i128)d * d;

        if (D < 0) continue;

        ll r = sqrtl((long double)D);

        // Correct potential floating-point rounding
        while ((i128)r * r < D) r++;
        while ((i128)r * r > D) r--;

        if ((i128)r * r != D) continue;

        if (r <= 3 * d) continue;
        if ((r - 3 * d) % 6 != 0) continue;

        ll y = (r - 3 * d) / 6;
        ll x = y + d;

        cout << x << ' ' << y << '\n';
        return 0;
    }

    cout << -1 << '\n';
}