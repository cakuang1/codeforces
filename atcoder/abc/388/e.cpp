#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<ll> a(n);
    for (auto &x : a) cin >> x;

    int i = 0;
    int j = n / 2;
    int ans = 0;

    while (i < n / 2 && j < n) {
        if (2 * a[i] <= a[j]) {
            ans++;
            i++;
            j++;
        } else {
            j++;
        }
    }

    cout << ans << '\n';

    return 0;
}