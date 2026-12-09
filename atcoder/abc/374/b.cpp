#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string S, T;
    cin >> S >> T;

    int n = min(S.size(), T.size());

    for (int i = 0; i < n; i++) {
        if (S[i] != T[i]) {
            cout << i + 1 << '\n';
            return 0;
        }
    }

    if (S.size() != T.size()) {
        cout << n + 1 << '\n';
    } else {
        cout << 0 << '\n';
    }

    return 0;
}

//w