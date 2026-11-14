#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll dist(ll x1, ll y1, ll x2, ll y2) {
    return abs(x1 - x2) + abs(y1 - y2);
}

// Minimum walking distance from A to T,
// without stepping onto the cargo at B.
ll walk(ll ax, ll ay, ll tx, ll ty, ll bx, ll by) {
    ll d = dist(ax, ay, tx, ty);

    // Cargo blocks a straight horizontal path.
    if (ay == by && ty == by &&
        min(ax, tx) < bx && bx < max(ax, tx)) {
        d += 2;
    }

    // Cargo blocks a straight vertical path.
    if (ax == bx && tx == bx &&
        min(ay, ty) < by && by < max(ay, ty)) {
        d += 2;
    }

    return d;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll xa, ya, xb, yb, xc, yc;
    cin >> xa >> ya >> xb >> yb >> xc >> yc;

    ll dx = xc - xb;
    ll dy = yc - yb;

    const ll INF = (1LL << 62);
    ll ans = INF;

    ll pushes = abs(dx) + abs(dy);

    // Case 1: Push horizontally first.
    if (dx != 0) {
        ll dir = (dx > 0 ? 1 : -1);

        // Stand behind the cargo.
        ll tx = xb - dir;
        ll ty = yb;

        ll cost = walk(xa, ya, tx, ty, xb, yb);
        cost += pushes;

        // Reposition to push vertically.
        if (dy != 0) cost += 2;

        ans = min(ans, cost);
    }

    // Case 2: Push vertically first.
    if (dy != 0) {
        ll dir = (dy > 0 ? 1 : -1);

        // Stand behind the cargo.
        ll tx = xb;
        ll ty = yb - dir;

        ll cost = walk(xa, ya, tx, ty, xb, yb);
        cost += pushes;

        // Reposition to push horizontally.
        if (dx != 0) cost += 2;

        ans = min(ans, cost);
    }

    cout << ans << '\n';

    return 0;
}