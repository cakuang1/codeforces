#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string S, T;
    cin >> S >> T;

    int n = S.size();
    vector<string> ans;

    // Decreasing changes: left to right.
    for (int i = 0; i < n; i++) {
        if (S[i] > T[i]) {
            S[i] = T[i];
            ans.push_back(S);
        }
    }

    // Increasing changes: right to left.
    for (int i = n - 1; i >= 0; i--) {
        if (S[i] < T[i]) {
            S[i] = T[i];
            ans.push_back(S);
        }
    }

    cout << ans.size() << '\n';

    for (auto &s : ans) {
        cout << s << '\n';
    }
}


// wers ws wersfwerw
// wwsdf wrf ews werdsoewrwiewxi wrnido nwer
// w