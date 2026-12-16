#include <bits/stdc++.h>
#include <atcoder/segtree>
using namespace std;
using namespace atcoder;

int op(int a, int b) {
    return a + b;
}

int e() {
    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> p(n), ans(n);

    for (int &x : p) cin >> x;

    // Initially, every position is empty.
    vector<int> a(n, 1);

    segtree<int, op, e> seg(a);

    for (int i = n - 1; i >= 0; i--) {
        int k = p[i];

        // Find the k-th empty position.
        int pos = seg.max_right(0, [&](int sum) {
            return sum < k;
        });

        ans[pos] = i + 1;

        // Mark position as occupied.
        seg.set(pos, 0);
    }

    for (int x : ans) {
        cout << x << " ";
    }

    cout << '\n';

    return 0;
}

// wewsmf wrw wesx awr

// 2B =  A + C;


// B wis weirns owmrwinwtewrvwerw

