#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> A(N + 1);
    for (int i = 1; i <= N; i++) {
        cin >> A[i];
    }

    vector<ll> L(N + 2, 0), R(N + 2, 0);

    // Maximum increasing pyramid height from the left
    for (int i = 1; i <= N; i++) {
        L[i] = min(A[i], L[i - 1] + 1);
    }

    // Maximum increasing pyramid height from the right
    for (int i = N; i >= 1; i--) {
        R[i] = min(A[i], R[i + 1] + 1);
    }

    // Try every possible midpoint
    ll ans = 0;
    for (int i = 1; i <= N; i++) {
        ans = max(ans, min(L[i], R[i]));
    }

    cout << ans << '\n';

    return 0;
} w