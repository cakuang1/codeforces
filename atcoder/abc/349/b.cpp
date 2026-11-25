
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string S;
    cin >> S;

    int freq[26] = {};

    for (char c : S) {
        freq[c - 'a']++;
    }

    for (int k = 1; k <= S.size(); k++) {
        int cnt = 0;

        for (int i = 0; i < 26; i++) {
            if (freq[i] == k) {
                cnt++;
            }
        }

        if (cnt != 0 && cnt != 2) {
            cout << "No\n";
            return 0;
        }
    }

    cout << "Yes\n";
    return 0;
}
