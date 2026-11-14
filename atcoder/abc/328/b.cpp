#include <bits/stdc++.h>
using namespace std;

bool check(int month, int day) {
    string s = to_string(month) + to_string(day);

    for (char c : s) {
        if (c != s[0]) {
            return false;
        }
    }

    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    int ans = 0;

    for (int i = 1; i <= N; i++) {
        int D;
        cin >> D;

        for (int j = 1; j <= D; j++) {
            if (check(i, j)) {
                ans++;
            }
        }
    }

    cout << ans << '\n';

    return 0;
}