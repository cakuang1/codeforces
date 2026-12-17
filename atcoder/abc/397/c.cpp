#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n);
    for (auto &x : a) cin >> x;

    vector<int> pre(n), suf(n);
    vector<bool> seen(n + 1, false);

    int cnt = 0;

    // Prefix distinct counts
    for (int i = 0; i < n; i++) {
        if (!seen[a[i]]) {
            seen[a[i]] = true;
            cnt++;
        }

        pre[i] = cnt;
    }

    fill(seen.begin(), seen.end(), false);
    cnt = 0;

    // Suffix distinct counts
    for (int i = n - 1; i >= 0; i--) {
        if (!seen[a[i]]) {
            seen[a[i]] = true;
            cnt++;
        }

        suf[i] = cnt;
    }

    int ans = 0;

    for (int i = 0; i < n - 1; i++) {
        ans = max(ans, pre[i] + suf[i + 1]);
    }

    cout << ans << '\n';
}