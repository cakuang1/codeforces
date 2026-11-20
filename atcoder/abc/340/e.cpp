#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct SegTree {
    int n;
    vector<ll> tree, lazy;

    SegTree(const vector<ll>& a) {
        n = a.size();
        tree.assign(4 * n, 0);
        lazy.assign(4 * n, 0);
        build(1, 0, n - 1, a);
    }

    void build(int node, int l, int r, const vector<ll>& a) {
        if (l == r) {
            tree[node] = a[l];
            return;
        }

        int mid = (l + r) / 2;
        build(node * 2, l, mid, a);
        build(node * 2 + 1, mid + 1, r, a);

        tree[node] = tree[node * 2] + tree[node * 2 + 1];
    }

    void apply(int node, int l, int r, ll val) {
        tree[node] += val * (r - l + 1);
        lazy[node] += val;
    }

    void push(int node, int l, int r) {
        if (lazy[node] == 0 || l == r) return;

        int mid = (l + r) / 2;

        apply(node * 2, l, mid, lazy[node]);
        apply(node * 2 + 1, mid + 1, r, lazy[node]);

        lazy[node] = 0;
    }

    void update(int node, int l, int r,
                int ql, int qr, ll val) {
        if (r < ql || qr < l) return;

        if (ql <= l && r <= qr) {
            apply(node, l, r, val);
            return;
        }

        push(node, l, r);

        int mid = (l + r) / 2;

        update(node * 2, l, mid, ql, qr, val);
        update(node * 2 + 1, mid + 1, r, ql, qr, val);

        tree[node] = tree[node * 2] + tree[node * 2 + 1];
    }

    void update(int l, int r, ll val) {
        if (l > r) return;
        update(1, 0, n - 1, l, r, val);
    }

    ll query(int node, int l, int r, int pos) {
        if (l == r) return tree[node];

        push(node, l, r);

        int mid = (l + r) / 2;

        if (pos <= mid)
            return query(node * 2, l, mid, pos);

        return query(node * 2 + 1, mid + 1, r, pos);
    }

    ll query(int pos) {
        return query(1, 0, n - 1, pos);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<ll> A(N);
    for (auto& x : A) cin >> x;

    SegTree seg(A);

    while (M--) {
        int B;
        cin >> B;

        // Take all balls from box B.
        ll balls = seg.query(B);
        seg.update(B, B, -balls);

        // Every box receives q balls.
        ll q = balls / N;
        ll r = balls % N;

        seg.update(0, N - 1, q);

        // Distribute remaining r balls starting at B+1.
        if (r > 0) {
            int start = (B + 1) % N;
            int end = (B + r) % N;

            if (start <= end) {
                seg.update(start, end, 1);
            } else {
                seg.update(start, N - 1, 1);
                seg.update(0, end, 1);
            }
        }
    }

    for (int i = 0; i < N; i++) {
        cout << seg.query(i) << (i + 1 == N ? '\n' : ' ');
    }

    return 0;
}