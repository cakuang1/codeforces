#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct Node {
    int mx1 = 0, cnt1 = 0;
    int mx2 = 0, cnt2 = 0;
};

Node merge(Node a, Node b) {
    Node res;

    // Four candidates: top two values from each child
    vector<pair<int, int>> v = {
        {a.mx1, a.cnt1},
        {a.mx2, a.cnt2},
        {b.mx1, b.cnt1},
        {b.mx2, b.cnt2}
    };

    sort(v.rbegin(), v.rend());

    for (auto [val, cnt] : v) {
        if (cnt == 0) continue;

        if (res.cnt1 == 0) {
            res.mx1 = val;
            res.cnt1 = cnt;
        }
        else if (val == res.mx1) {
            res.cnt1 += cnt;
        }
        else if (res.cnt2 == 0) {
            res.mx2 = val;
            res.cnt2 = cnt;
        }
        else if (val == res.mx2) {
            res.cnt2 += cnt;
        }
    }

    return res;
}

struct SegTree {
    int n;
    vector<Node> tree;

    SegTree(vector<int>& a) {
        n = (int)a.size();
        tree.resize(4 * n);
        build(1, 0, n - 1, a);
    }

    void build(int node, int l, int r, vector<int>& a) {
        if (l == r) {
            tree[node] = {a[l], 1, 0, 0};
            return;
        }

        int mid = (l + r) / 2;

        build(node * 2, l, mid, a);
        build(node * 2 + 1, mid + 1, r, a);

        tree[node] = merge(
            tree[node * 2],
            tree[node * 2 + 1]
        );
    }

    void update(int node, int l, int r, int pos, int x) {
        if (l == r) {
            tree[node] = {x, 1, 0, 0};
            return;
        }

        int mid = (l + r) / 2;

        if (pos <= mid)
            update(node * 2, l, mid, pos, x);
        else
            update(node * 2 + 1, mid + 1, r, pos, x);

        tree[node] = merge(
            tree[node * 2],
            tree[node * 2 + 1]
        );
    }

    Node query(int node, int l, int r, int ql, int qr) {
        if (qr < l || r < ql)
            return Node{};

        if (ql <= l && r <= qr)
            return tree[node];

        int mid = (l + r) / 2;

        return merge(
            query(node * 2, l, mid, ql, qr),
            query(node * 2 + 1, mid + 1, r, ql, qr)
        );
    }

    void update(int pos, int x) {
        update(1, 0, n - 1, pos, x);
    }

    int query(int l, int r) {
        return query(1, 0, n - 1, l, r).cnt2;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q;
    cin >> N >> Q;

    vector<int> A(N);
    for (int& x : A) cin >> x;

    SegTree seg(A);

    while (Q--) {
        int type;
        cin >> type;

        if (type == 1) {
            int p, x;
            cin >> p >> x;
            seg.update(p - 1, x);
        }
        else {
            int l, r;
            cin >> l >> r;
            cout << seg.query(l - 1, r - 1) << '\n';
        }
    }

    return 0;
}