
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct Fenwick {
    int n;
    vector<ll> bit;

    Fenwick(int n) : n(n), bit(n + 1, 0) {}

    void add(int i, ll val) {
        for (; i <= n; i += i & -i) {
            bit[i] += val;
        }
    }

    ll query(int i) {
        ll res = 0;
        for (; i > 0; i -= i & -i) {
            res += bit[i];
        }
        return res;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> A(N);
    for (auto &x : A) cin >> x;

    // Coordinate compression
    vector<ll> vals = A;
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    int M = vals.size();

    Fenwick bitCount(M), bitSum(M);

    ll ans = 0;

    for (ll x : A) {
        int idx = lower_bound(vals.begin(), vals.end(), x)
                - vals.begin() + 1;

        // Previous elements strictly smaller than x
        ll cnt = bitCount.query(idx - 1);
        ll sum = bitSum.query(idx - 1);

        ans += x * cnt - sum;

        // Insert x
        bitCount.add(idx, 1);
        bitSum.add(idx, x);
    }

    cout << ans << '\n';

    return 0;
}
