#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    ll s;
    cin >> n >> s;

    vector<ll> a(2 * n);
    ll total = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        a[i + n] = a[i];
        total += a[i];
    }

    s %= total;

    if (s == 0) {
        cout << "Yes\n";
        return 0;
    }

    ll sum = 0;
    int l = 0;

    for (int r = 0; r < 2 * n; r++) {
        sum += a[r];

        while (sum > s) {
            sum -= a[l];
            l++;
        }

        if (sum == s) {
            cout << "Yes\n";
            return 0;
        }
    }

    cout << "No\n";

    return 0;
}




// werhsofwrs si ws wwr wlrw rwer