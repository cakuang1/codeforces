
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll sx, sy, tx, ty;
    cin >> sx >> sy >> tx >> ty;

    if ((sx + sy) % 2 == 1) sx--;
    if ((tx + ty) % 2 == 1) tx--;

    ll dx = abs(tx - sx);
    ll dy = abs(ty - sy);

    cout << dy + max(0LL, (dx - dy) / 2) << '\n';
}
// wewwsdi rnwt iwmr
