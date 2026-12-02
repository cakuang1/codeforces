#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for (int &x : a) cin >> x;

    sort(a.begin(), a.end());

    int len = n - k;
    int ans = INT_MAX;

    for (int i = 0; i + len <= n; i++) {
        ans = min(ans, a[i + len - 1] - a[i]);
    }

    cout << ans << '\n';

    return 0;
}