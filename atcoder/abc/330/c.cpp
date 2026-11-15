#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll D;
    cin >> D;

    ll y = sqrtl((long double)D);

    while (y * y < D) y++;
    while (y > 0 && (y - 1) * (y - 1) >= D) y--;

    ll ans = LLONG_MAX;

    for (ll x = 0; x <= y; x++) {
        while (y > 0 && x * x + y * y > D) {
            ans = min(ans, abs(x * x + y * y - D));
            y--;
        }

        ans = min(ans, abs(x * x + y * y - D));
    }

    cout << ans << '\n';
}