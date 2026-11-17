#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    cin >> N >> K;

    ll sx, sy;
    cin >> sx >> sy;

    vector<ll> x(N + 1), y(N + 1);

    for (int i = 1; i <= N; i++) {
        cin >> x[i] >> y[i];
    }

    auto dist = [](ll x1, ll y1, ll x2, ll y2) -> ld {
        ld dx = (ld)x1 - x2;
        ld dy = (ld)y1 - y2;
        return sqrtl(dx * dx + dy * dy);
    };

    vector<ld> d(N + 1), pref(N + 1, 0);

    for (int i = 1; i <= N; i++) {
        d[i] = dist(sx, sy, x[i], y[i]);

        if (i > 1) {
            pref[i] = pref[i - 1]
                    + dist(x[i - 1], y[i - 1], x[i], y[i]);
        }
    }

    // wecange shiw erw
    // 
    vector<ld> dp(N + 1, 0);
    vector<ld> val(N + 1, 0);

    deque<int> dq;

    for (int i = 1; i <= N; i++) {
        val[i] = dp[i - 1] + d[i] - pref[i];

        while (!dq.empty() && val[dq.back()] >= val[i]) {
            dq.pop_back();
        }

        dq.push_back(i);

        while (!dq.empty() && dq.front() < i - K + 1) {
            dq.pop_front();
        }

        dp[i] = pref[i] + d[i] + val[dq.front()];
    }

    cout << fixed << setprecision(15) << dp[N] << '\n';
    return 0;
}