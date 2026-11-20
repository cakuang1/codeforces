#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll N;
    cin >> N;

    N--;

    if (N == 0) {
        cout << 0 << '\n';
        return 0;
    }

    string ans;

    while (N > 0) {
        int digit = N % 5;
        ans += char('0' + digit * 2);
        N /= 5;
    }

    reverse(ans.begin(), ans.end());

    cout << ans << '\n';
}