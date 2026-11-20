#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct MergeSortTree {
    int n;
    vector<vector<ll>> tree;
    vector<vector<ll>> pref;

    MergeSortTree(const vector<ll>& a) {
        n = (int)a.size();
        tree.resize(4 * n);
        pref.resize(4 * n);

        build(1, 0, n - 1, a);
    }

    void build(int node, int l, int r, const vector<ll>& a) {
        if (l == r) {
            tree[node] = {a[l]};
        } else {
            int mid = (l + r) / 2;

            build(node * 2, l, mid, a);
            build(node * 2 + 1, mid + 1, r, a);

            auto& L = tree[node * 2];
            auto& R = tree[node * 2 + 1];

            // Merge two sorted child arrays.
            merge(
                L.begin(), L.end(),
                R.begin(), R.end(),
                back_inserter(tree[node])
            );
        }

        // Prefix sums of the sorted array.
        pref[node].resize(tree[node].size() + 1, 0);

        for (int i = 0; i < (int)tree[node].size(); i++) {
            pref[node][i + 1] = pref[node][i] + tree[node][i];
        }
    }

    // Sum of elements <= x within indices [ql, qr].
    ll query(int node, int l, int r,
             int ql, int qr, ll x) {

        // No overlap.
        if (r < ql || qr < l) {
            return 0;
        }

        // Fully contained interval.
        if (ql <= l && r <= qr) {
            int k = upper_bound(
                tree[node].begin(),
                tree[node].end(),
                x
            ) - tree[node].begin();

            return pref[node][k];
        }

        // Partial overlap.
        int mid = (l + r) / 2;

        return query(node * 2, l, mid, ql, qr, x)
             + query(node * 2 + 1, mid + 1, r, ql, qr, x);
    }

    ll query(int l, int r, ll x) {
        return query(1, 0, n - 1, l, r, x);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> A(N);
    for (auto& x : A) cin >> x;

    MergeSortTree seg(A);

    int Q;
    cin >> Q;

    ll prev = 0;

    while (Q--) {
        ll alpha, beta, gamma;
        cin >> alpha >> beta >> gamma;

        // Decrypt using the previous answer.
        int L = (alpha ^ prev) - 1;
        int R = (beta ^ prev) - 1;
        ll X = gamma ^ prev;

        ll ans = seg.query(L, R, X);

        cout << ans << '\n';

        prev = ans;
    }

    return 0;
}