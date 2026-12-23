#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int N;
    cin >> N;

    vector<ll> A(N + 1), P(N + 1, 0);

    for (int i = 1; i <= N; i++) {
        cin >> A[i];
        P[i] = P[i - 1] + A[i];
    }

    vector<ll> preMin(N + 1), preMax(N + 1);
    vector<ll> sufMin(N + 1), sufMax(N + 1);

    // Prefix minimum and maximum
    preMin[0] = preMax[0] = 0;

    for (int i = 1; i <= N; i++) {
        preMin[i] = min(preMin[i - 1], P[i]);
        preMax[i] = max(preMax[i - 1], P[i]);
    }

    // Suffix minimum and maximum
    sufMin[N] = sufMax[N] = P[N];

    for (int i = N - 1; i >= 0; i--) {
        sufMin[i] = min(sufMin[i + 1], P[i]);
        sufMax[i] = max(sufMax[i + 1], P[i]);
    }

    // Case where we don't flip anything
    ll ans = preMax[N] - preMin[N] + 1;

    // Enumerate which element to flip
    for (int i = 1; i <= N; i++) {
        ll shift = -2 * A[i];

        ll mn = min(preMin[i - 1], sufMin[i] + shift);
        ll mx = max(preMax[i - 1], sufMax[i] + shift);

        ans = max(ans, mx - mn + 1);
    }

    cout << ans << '\n';
}