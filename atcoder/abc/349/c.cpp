
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    for (int k = 1; k <= (int)s.size(); k++) {
        int cnt = 0;

        for (char c = 'a'; c <= 'z'; c++) {
            int freq = 0;

            for (char x : s) {
                if (x == c) freq++;
            }

            if (freq == k) cnt++;
        }

        if (cnt != 0 && cnt != 2) {
            cout << "No\n";
            return 0;
        }
    }

    cout << "Yes\n";
    return 0;
}
