#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, s, m, l;
    cin >> n >> s >> m >> l;

    int ans = INT_MAX;

    for (int i = 0; i <= 20; i++) {
        for (int j = 0; j <= 20; j++) {
            int eggs = 6 * i + 8 * j;

            int remaining = max(0, n - eggs);
            int k = (remaining + 11) / 12;

            int cost = i * s + j * m + k * l;

            ans = min(ans, cost);
        }
    }

    cout << ans << '\n';
    return 0;
} 