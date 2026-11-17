#include <bits/stdc++.h>
using namespace std;

int inversions(const vector<int>& p) {
    int cnt = 0;

    for (int i = 0; i < (int)p.size(); i++) {
        for (int j = i + 1; j < (int)p.size(); j++) {
            if (p[i] > p[j]) cnt++;
        }
    }

    return cnt;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int h, w;
    cin >> h >> w;

    vector<vector<int>> a(h, vector<int>(w));
    vector<vector<int>> b(h, vector<int>(w));

    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            cin >> b[i][j];
        }
    }

    vector<int> row(h), col(w);
    iota(row.begin(), row.end(), 0);

    int ans = INT_MAX;

    do {
        iota(col.begin(), col.end(), 0);

        do {
            bool ok = true;

            for (int i = 0; i < h; i++) {
                for (int j = 0; j < w; j++) {
                    if (a[row[i]][col[j]] != b[i][j]) {
                        ok = false;
                    }
                }
            }

            if (ok) {
                ans = min(ans,
                          inversions(row) + inversions(col));
            }

        } while (next_permutation(col.begin(), col.end()));

    } while (next_permutation(row.begin(), row.end()));

    cout << (ans == INT_MAX ? -1 : ans) << '\n';

    return 0;
} 
 
