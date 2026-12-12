#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int h, w, p, q;
    ll x;

    cin >> h >> w >> x;
    cin >> p >> q;

    p--;
    q--;

    vector<vector<ll>> a(h, vector<ll>(w));

    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            cin >> a[i][j];
        }
    }

    using T = tuple<ll, int, int>;

    priority_queue<T, vector<T>, greater<T>> pq;

    vector<vector<bool>> vis(h, vector<bool>(w, false));

    int dr[] = {1, -1, 0, 0};
    int dc[] = {0, 0, 1, -1};

    // Insert all undiscovered neighbors into the heap.
    auto expand = [&](int r, int c) {
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k];
            int nc = c + dc[k];

            if (nr < 0 || nr >= h || nc < 0 || nc >= w)
                continue;

            if (vis[nr][nc]) continue;

            vis[nr][nc] = true;
            pq.push({a[nr][nc], nr, nc});
        }
    };

    ll strength = a[p][q];

    vis[p][q] = true;
    expand(p, q);

    while (!pq.empty()) {
        auto [s, r, c] = pq.top();
        pq.pop();

        // Cannot absorb even the weakest neighbor.
        if (s > (strength - 1) / x) break;

        strength += s;

        expand(r, c);
    }

    cout << strength << '\n';

    return 0;
}


 

// greupwe