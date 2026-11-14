#include <bits/stdc++.h>
using namespace std;

struct SegTree {
    int n;
    vector<int> mx, lazy;

    SegTree(int n) : n(n) {
        mx.assign(4 * n + 5, 0);
        lazy.assign(4 * n + 5, 0);
    }

    void apply(int v, int val) {
        mx[v] += val;
        lazy[v] += val;
    }

    void push(int v) {
        if (lazy[v] == 0) return;

        apply(v * 2, lazy[v]);
        apply(v * 2 + 1, lazy[v]);

        lazy[v] = 0;
    }

    void update(int v, int tl, int tr,
                int l, int r, int val) {
        if (l > tr || r < tl || l > r) return;

        if (l <= tl && tr <= r) {
            apply(v, val);
            return;
        }

        push(v);

        int tm = (tl + tr) / 2;

        update(v * 2, tl, tm, l, r, val);
        update(v * 2 + 1, tm + 1, tr, l, r, val);

        mx[v] = max(mx[v * 2], mx[v * 2 + 1]);
    }

    void update(int l, int r, int val) {
        if (l > r) return;
        update(1, 1, n, l, r, val);
    }

    int queryMax() {
        return mx[1];
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, D, W;
    cin >> N >> D >> W;

    const int MAX = 200000;

    vector<vector<int>> apples(MAX + 1);

    for (int i = 0; i < N; i++) {
        int T, X;
        cin >> T >> X;

        apples[X].push_back(T);
    }

    SegTree seg(MAX);

    int ans = 0;

    // Sweep the right endpoint of the spatial window.
    for (int x = 1; x <= MAX; x++) {

        // Add apples entering the window at x.
        for (int t : apples[x]) {
            int l = max(1, t - D + 1);
            seg.update(l, t, +1);
        }

        // Remove apples leaving the window.
        if (x - W >= 1) {
            for (int t : apples[x - W]) {
                int l = max(1, t - D + 1);
                seg.update(l, t, -1);
            }
        }

        ans = max(ans, seg.queryMax());
    }

    cout << ans << '\n';

    return 0;
}