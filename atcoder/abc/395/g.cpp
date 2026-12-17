using namespace std;

using ll = long long;
const ll INF = 1e18;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<vector<ll>> dist(n, vector<ll>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> dist[i][j];
        }
    }

    // All-pairs shortest paths.
    for (int p = 0; p < n; p++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                dist[i][j] = min(
                    dist[i][j],
                    dist[i][p] + dist[p][j]
                );
            }
        }
    }

    int m = 1 << k;

    vector<vector<ll>> dp(2 * m, vector<ll>(n, INF));
    vector<vector<ll>> ans(n, vector<ll>(n));

    // Extend the tree to every possible attachment vertex.
    auto extend = [&](int mask) {
        for (int u = 0; u < n; u++) {
            for (int v = 0; v < n; v++) {
                dp[mask][v] = min(
                    dp[mask][v],
                    dp[mask][u] + dist[u][v]
                );
            }
        }
    };

    // Initialize the fixed terminals.
    for (int i = 0; i < k; i++) {
        dp[1 << i] = dist[i];
    }

    // Precompute DP for the first K terminals.
    for (int mask = 1; mask < m; mask++) {
        for (int sub = (mask - 1) & mask;
             sub > 0;
             sub = (sub - 1) & mask) {

            int other = mask ^ sub;

            for (int v = 0; v < n; v++) {
                dp[mask][v] = min(
                    dp[mask][v],
                    dp[sub][v] + dp[other][v]
                );
            }
        }

        extend(mask);
    }

    // Add one extra terminal s.
    for (int s = k; s < n; s++) {

        // Reset only states containing the extra terminal.
        for (int mask = m; mask < 2 * m; mask++) {
            fill(dp[mask].begin(), dp[mask].end(), INF);
        }

        // The extra bit represents terminal s.
        dp[m] = dist[s];

        for (int mask = 1; mask < m; mask++) {

            int cur = mask | m;

            // One subset excludes s.
            // The other subset includes s.
            for (int sub = mask;
                 sub > 0;
                 sub = (sub - 1) & mask) {

                int other = cur ^ sub;

                for (int v = 0; v < n; v++) {
                    dp[cur][v] = min(
                        dp[cur][v],
                        dp[sub][v] + dp[other][v]
                    );
                }
            }

            extend(cur);
        }

        // The attachment vertex represents terminal t.
        for (int t = k; t < n; t++) {
            ans[s][t] = dp[2 * m - 1][t];
        }
    }

    int q;
    cin >> q;

    while (q--) {
        int s, t;
        cin >> s >> t;
        --s;
        --t;

        cout << ans[s][t] << '\n';
    }
}

 
// wr wi si wo fwiin mfo ns. sh pwerw


// w3 wwismd s nwor wr
// wesdf iwr