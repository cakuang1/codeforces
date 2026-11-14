
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    ll X, Y;
    cin >> N >> X >> Y;

    vector<ll> P(N - 1), T(N - 1);

    for (int i = 0; i < N - 1; i++) {
        cin >> P[i] >> T[i];
    }

    const int L = 840;
    vector<ll> duration(L);

    // Precompute the journey duration
    // for each possible starting remainder.
    for (int r = 0; r < L; r++) {
        ll t = r + X;

        for (int i = 0; i < N - 1; i++) {
            // Wait until the next departure.
            ll wait = (P[i] - t % P[i]) % P[i];

            t += wait + T[i];
        }

        t += Y;

        duration[r] = t - r;
    }

    int Q;
    cin >> Q;

    while (Q--) {
        ll q;
        cin >> q;

        cout << q + duration[q % L] << '\n';
    }

    return 0;
}
