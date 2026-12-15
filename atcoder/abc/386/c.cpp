int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int k;
    cin >> k;

    string s, t;
    cin >> s >> t;

    if (s.size() < t.size()) swap(s, t);

    int n = s.size();
    int m = t.size();

    if (n - m > 1) {
        cout << "No\n";
        return 0;
    }

    int cnt = 0;

    if (n == m) {
        // Replacement
        for (int i = 0; i < n; i++) {
            if (s[i] != t[i]) cnt++;
        }
    } else {
        // Deletion from the longer string
        int i = 0, j = 0;

        while (i < n && j < m) {
            if (s[i] == t[j]) {
                i++;
                j++;
            } else {
                i++;
                cnt++;
            }
        }

        // Account for remaining characters
        cnt += n - i;
        cnt += m - j;
    }

    cout << (cnt <= 1 ? "Yes" : "No") << '\n';

    return 0;
}