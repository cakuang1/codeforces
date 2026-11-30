
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll A, X, Y;
unordered_map<ll, double> memo;

double dfs(ll n) {
    if (n == 0) return 0.0;

    if (memo.count(n)) {
        return memo[n];
    }

    // Operation 1: deterministic division.
    double cost1 = X + dfs(n / A);

    // Operation 2: roll dice until result is not 1.
    double cost2 = 6.0 * Y;

    for (int b = 2; b <= 6; b++) {
        cost2 += dfs(n / b);
    }

    cost2 /= 5.0;

    return memo[n] = min(cost1, cost2);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll N;
    cin >> N >> A >> X >> Y;

    cout << fixed << setprecision(15)
         << dfs(N) << '\n';

    return 0;
}
