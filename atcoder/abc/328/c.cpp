#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    string s;
    cin >> s;

    vector<int> pref(n + 1, 0);

    for (int i = 2; i <= n; i++) {
        pref[i] = pref[i - 1] + (s[i - 2] == s[i - 1]);
    }

    while (q--) {
        int l, r;
        cin >> l >> r;

        cout << pref[r] - pref[l] << '\n';
    }

    return 0;
}