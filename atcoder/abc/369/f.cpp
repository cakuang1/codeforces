#include <bits/stdc++.h>
using namespace std;

using pii = pair<int, int>;

struct Fenwick {
    int n;
    vector<pii> bit;

    Fenwick(int n) : n(n), bit(n + 1, {0, -1}) {}

    void update(int i, pii val) {
        for (; i <= n; i += i & -i) {
            bit[i] = max(bit[i], val);
        }
    }

    pii query(int i) {
        pii res = {0, -1};

        for (; i > 0; i -= i & -i) {
            res = max(res, bit[i]);
        }

        return res;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int H, W, N;
    cin >> H >> W >> N;

    vector<pii> coins(N);

    for (auto &[r, c] : coins) {
        cin >> r >> c;
    }

    sort(coins.begin(), coins.end());

    Fenwick fw(W);

    vector<int> parent(N, -1);
    pii best = {0, -1};

    for (int i = 0; i < N; i++) {
        auto [r, c] = coins[i];

        auto [val, idx] = fw.query(c);

        int dp = val + 1;
        parent[i] = idx;

        fw.update(c, {dp, i});

        best = max(best, {dp, i});
    }

    cout << best.first << '\n';

    // Reconstruct the selected coins.
    vector<pii> path;

    int cur = best.second;

    while (cur != -1) {
        path.push_back(coins[cur]);
        cur = parent[cur];
    }

    reverse(path.begin(), path.end());

    path.push_back({H, W});

    // Construct the actual movements.
    int r = 1, c = 1;
    string ans;

    for (auto [nr, nc] : path) {
        ans += string(nr - r, 'D');
        ans += string(nc - c, 'R');

        r = nr;
        c = nc;
    }

    cout << ans << '\n';
} 

// werwtwsd sps wer




// wersusrs sa rwer
// werowus ws siss wer

// ww2 wdsw e
// wwwsdrisnf wsf wrisfn wiwsd ssdif nosf 7 wercxo msrs s bres nsthwdgw ewr

// ewsot sons erisw 1 werw


/// w ex

// werpw lshsix wsd hwroih ws r

// wwwith werw msin. rs fwisi nwer


//we rsnsts ss rsi sosn wer 