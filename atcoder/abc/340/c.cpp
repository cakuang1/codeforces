#include <bits/stdc++.h>
using namespace std;

using ll = long long;

map<ll, ll> memo;

ll solve(ll x) {
    if (x == 1) return 0;

    if (memo.count(x)) return memo[x];

    ll a = x / 2;
    ll b = (x + 1) / 2;

    return memo[x] = x + solve(a) + solve(b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll N;
    cin >> N;

    cout << solve(N) << '\n';

    return 0;
} 

// we rc nsrssrjw rmwp w
// 