#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<unordered_map<int, int>> die(n);
    vector<int> k(n);

    for (int i = 0; i < n; i++) {
        cin >> k[i];

        for (int j = 0; j < k[i]; j++) {
            int x;
            cin >> x;

            die[i][x]++;
        }
    }

    double ans = 0;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {

            ll matches = 0;

            for (auto [x, cnt] : die[i]) {
                auto it = die[j].find(x);

                if (it != die[j].end()) {
                    matches += 1LL * cnt * it->second;
                }
            }

            double prob = (double)matches / (1LL * k[i] * k[j]);

            ans = max(ans, prob);
        }
    }

    cout << fixed << setprecision(15) << ans << '\n';

    return 0;
}