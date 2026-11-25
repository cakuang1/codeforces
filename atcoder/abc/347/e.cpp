#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, Q;
    cin >> N >> Q;

    vector<ll> ans(N + 1, 0);
    vector<ll> start(N + 1, 0);
    vector<bool> active(N + 1, false);

    ll sum = 0, sz = 0;

    while (Q--) {
        int x;
        cin >> x;

        if (!active[x]) {
            active[x] = true;
            start[x] = sum;
            sz++;
        } else {
            ans[x] += sum - start[x];
            active[x] = false;
            sz--;
        }

        sum += sz;
    }

    for (int i = 1; i <= N; i++) {
        if (active[i]) {
            ans[i] += sum - start[i];
        }
        cout << ans[i] << (i == N ? '\n' : ' ');
    }

    return 0;
}