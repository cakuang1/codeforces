#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct Axis {
    int n;
    vector<ll> a, pref;

    Axis(vector<ll> v) {
        sort(v.begin(), v.end());
        a = v;
        n = a.size();

        pref.assign(n + 1, 0);
        for (int i = 0; i < n; i++) {
            pref[i + 1] = pref[i] + a[i];
        }
    }

    // Cost to move all coordinates into [left, left + len].
    ll cost(ll left, ll len) {
        ll right = left + len;

        int l = lower_bound(a.begin(), a.end(), left) - a.begin();
        int r = upper_bound(a.begin(), a.end(), right) - a.begin();

        // Move coordinates smaller than left to left.
        ll costLeft = left * l - pref[l];

        // Move coordinates greater than right to right.
        ll costRight = (pref[n] - pref[r]) - right * (n - r);

        return costLeft + costRight;
    }

    // Minimum cost to fit all coordinates in an interval of length len.
    ll minCost(ll len) {
        // The optimum left endpoint is a median of
        // {a[i], a[i] - len}, for all i.
        // Find the n-th smallest element of these 2n values.
        ll low = a[0] - len;
        ll high = a[n - 1];

        while (low < high) {
            ll mid = low + (high - low) / 2;

            // Number of values <= mid in the combined arrays.
            ll cnt1 = upper_bound(a.begin(), a.end(), mid) - a.begin();
            ll cnt2 = upper_bound(a.begin(), a.end(), mid + len) - a.begin();

            if (cnt1 + cnt2 >= n) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return cost(low, len);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    ll k;
    cin >> n >> k;

    vector<ll> x(n), y(n);

    for (int i = 0; i < n; i++) {
        cin >> x[i] >> y[i];
    }

    Axis X(x), Y(y);

    ll low = 0;
    ll high = max(X.a.back() - X.a.front(),
                  Y.a.back() - Y.a.front());

    while (low < high) {
        ll mid = low + (high - low) / 2;

        ll operations = X.minCost(mid) + Y.minCost(mid);

        if (operations <= k) {
            high = mid;
        } else {
            low = mid + 1;
        }
    }

    cout << low << '\n';

    return 0;
}       