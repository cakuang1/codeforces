#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s, t;
    cin >> s >> t;

    int n = s.size();

    for (int w = 1; w < n; w++) {
        for (int c = 1; c <= w; c++) {
            string cur;

            for (int i = c - 1; i < n; i += w) {
                cur += s[i];
            }

            if (cur == t) {
                cout << "Yes\n";
                return 0;
            }
        }
    }

    cout << "No\n";
    return 0;
}