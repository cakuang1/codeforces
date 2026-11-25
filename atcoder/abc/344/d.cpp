int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string t;
    cin >> t;

    int n;
    cin >> n;

    int m = t.size();

    vector<ll> dp(m + 1, INF);
    dp[0] = 0;

    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;

        vector<ll> ndp = dp; // Skip this bag

        for (int j = 0; j < a; j++) {
            string s;
            cin >> s;

            int len = s.size();

            for (int c = 0; c + len <= m; c++) {
                if (dp[c] == INF) continue;

                if (t.compare(c, len, s) == 0) {
                    ndp[c + len] = min(
                        ndp[c + len],
                        dp[c] + 1
                    );
                }
            }
        }

        dp = ndp;
    }

    cout << (dp[m] == INF ? -1 : dp[m]) << '\n';

    return 0;
}