#include <bits/stdc++.h>
#include <atcoder/lazysegtree>
using namespace std;
using namespace atcoder;

using S = int;
using F = int;

// Store maximum rating in each segment.
S op(S a, S b) {
    return max(a, b);
}

S e() {
    return -1;
}

// Apply range addition.
S mapping(F f, S x) {
    return x == -1 ? -1 : x + f;
}

// Combine lazy updates.
F composition(F f, F g) {
    return f + g;
}

F id() {
    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const int V = 500000;

    vector<int> a(V);
    for (int i = 0; i < V; i++) {
        a[i] = i + 1;
    }

    lazy_segtree<S, op, e, F, mapping, composition, id> seg(a);

    int n;
    cin >> n;

    while (n--) {
        int L, R;
        cin >> L >> R;

        // First index with current rating >= L.
        int l = seg.max_right(0, [&](S x) {
            return x < L;
        });

        // First index with current rating > R.
        int r = seg.max_right(0, [&](S x) {
            return x <= R;
        });

        // Increase all eligible ratings by 1.
        seg.apply(l, r, 1);
    }

    int q;
    cin >> q;

    while (q--) {
        int x;
        cin >> x;

        cout << seg.get(x - 1) << '\n';
    }

    return 0;
}