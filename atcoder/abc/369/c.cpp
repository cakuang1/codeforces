#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> A(N);

    for (auto &a : A) cin >> a;

    ll ans = N;
    ll cnt = 0;

    for (int i = 1; i < N; i++) {
        if (i >= 2 && A[i] - A[i-1] == A[i-1] - A[i-2]) {
            cnt++;
        } else {
            cnt = 1;
        }

        ans += cnt;
    }

    cout << ans << '\n';
} 
//w