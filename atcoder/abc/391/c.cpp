#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<int> pos(n + 1);
    vector<int> cnt(n + 1, 1);

    for (int i = 1; i <= n; i++) {
        pos[i] = i;
    }

    int ans = 0;

    while (q--) {
        int type;
        cin >> type;

        if (type == 1) {
            int p, h;
            cin >> p >> h;

            int old = pos[p];

            // Remove pigeon from its original nest.
            cnt[old]--;
            if (cnt[old] == 1) ans--;

            // Add pigeon to its destination nest.
            cnt[h]++;
            if (cnt[h] == 2) ans++;

            // Update the pigeon's location.
            pos[p] = h;
        }
        else {
            cout << ans << '\n';
        }
    }

    return 0;
} 


// rnwi nd fed oerw wr


// werwm insd owrsod we ewhr werw
/w