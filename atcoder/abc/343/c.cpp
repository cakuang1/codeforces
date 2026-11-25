#include <bits/stdc++.h>
using namespace std;

using ll = long long;

bool isPalindrome(ll x) {
    string s = to_string(x);
    string t = s;
    reverse(t.begin(), t.end());
    return s == t;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll N;
    cin >> N;

    ll ans = 1;

    for (ll x = 1; x <= 1000000; x++) {
        ll cube = x * x * x;

        if (cube > N) break;

        if (isPalindrome(cube)) {
            ans = cube;
        }
    }

    cout << ans << '\n';
}