#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<int> b = a;
    sort(b.begin(), b.end());

    vector<ll> suf(n + 1, 0);

    for (int i = n - 1; i >= 0; i--) {
        suf[i] = suf[i + 1] + b[i];
    }

    for (int i = 0; i < n; i++) {
        int pos = upper_bound(b.begin(), b.end(), a[i]) - b.begin();

        cout << suf[pos] << (i + 1 == n ? '\n' : ' ');
    }

    return 0;
}