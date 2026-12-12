#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n), b(n - 1);

    for (auto &x : a) cin >> x;
    for (auto &x : b) cin >> x;

    sort(a.rbegin(), a.rend());
    sort(b.rbegin(), b.rend());

    int j = 0;
    int ans = -1;

    for (int i = 0; i < n; i++) {
        if (j < n - 1 && a[i] <= b[j]) {
            j++;
        } else {
            if (ans != -1) {
                cout << -1 << '\n';
                return 0;
            }

            ans = a[i];
        }
    }

    cout << ans << '\n';
}

//werwi wiwhw wehr