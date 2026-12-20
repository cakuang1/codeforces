#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll MOD = 1000000000;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    cin >> N >> K;

    if (N < K) {
        cout << 1 << '\n';
        return 0;
    }

    deque<ll> dq(K, 1);
    ll sum = K;
    ll cur = 0;

    for (int i = K; i <= N; i++) {
        cur = sum;

        sum = (sum - dq.front() + MOD) % MOD;
        dq.pop_front();

        dq.push_back(cur);
        sum = (sum + cur) % MOD;
    }

    cout << cur << '\n';
}