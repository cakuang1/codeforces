#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    ll n = s.size();

    vector<ll> cnt(26, 0);

    for (char c : s) {
        cnt[c - 'a']++;
    }

    ll ans = n * (n - 1) / 2;
    bool hasDuplicate = false;

    for (int i = 0; i < 26; i++) {
        ans -= cnt[i] * (cnt[i] - 1) / 2;

        if (cnt[i] >= 2) {
            hasDuplicate = true;
        }
    }

    if (hasDuplicate) {
        ans++;
    }

    cout << ans << '\n';

    return 0;
} 
