#include <bits/stdc++.h>
using namespace std;

bool check(string &s, string &t) {
    int n = s.size();
    int m = t.size();

    if (abs(n - m) > 1) return false;

    // Same length: at most one replacement.
    if (n == m) {
        int diff = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] != t[i]) diff++;
        }

        return diff <= 1;
    }

    // Ensure s is the shorter string.
    if (n > m) {
        return check(t, s);
    }

    // Length difference is exactly 1.
    int i = 0, j = 0;
    int skips = 0;

    while (i < n && j < m) {
        if (s[i] == t[j]) {
            i++;
            j++;
        } else {
            // Skip one character in the longer string.
            j++;
            skips++;

            if (skips > 1) return false;
        }
    }

    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    string T;
    cin >> N >> T;

    vector<int> ans;

    for (int i = 1; i <= N; i++) {
        string S;
        cin >> S;

        if (check(S, T)) {
            ans.push_back(i);
        }
    }

    cout << ans.size() << '\n';

    for (int x : ans) {
        cout << x << " ";
    }
    cout << '\n';

    return 0;
}



// wro nwets snsi nwer

/// wam oersm ax mistshis w


/ w