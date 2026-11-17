#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    string s;
    cin >> n >> m >> s;

    int plain = m;
    int logo = 0;
    int ans = 0;

    for (char c : s) {
        if (c == '0') {
            plain = m;
            logo = ans;
        }
        else if (c == '1') {
            if (plain > 0) {
                plain--;
            }
            else if (logo > 0) {
                logo--;
            }
            else {
                ans++;
            }
        }
        else {
            if (logo > 0) {
                logo--;
            }
            else {
                ans++;
            }
        }
    }

    cout << ans << '\n';
    return 0;
}