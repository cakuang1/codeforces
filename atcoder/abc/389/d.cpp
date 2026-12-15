#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll r;
    cin >> r;

    ll ans = 0;
    ll y = r - 1;

    for (ll x = 0; x < r; x++) {
        while (y >= 0 &&
               (2*x+1)*(2*x+1) + (2*y+1)*(2*y+1) > 4*r*r) {
            y--;
        }

        if (y < 0) break;

        if (x == 0) {
            ans += 2*y + 1;
        } else {
            ans += 2*(2*y + 1);
        }
    }

    cout << ans << '\n';
}

// weefsf lwsi neissnf wuw ower



