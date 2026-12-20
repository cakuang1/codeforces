#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> X(N);
    for (auto &x : X) cin >> x;

    for (int k = 0; k < N; k++) {

        // Starting at either endpoint.
        if (k == 0 || k == N - 1) {
            cout << (X[N - 1] - X[0]) / 2 << '\n';
            continue;
        }

        // Move right first, then spread in both directions.
        ll R = max(
            X[N - 1] - X[k],
            X[k + 1] - X[0]
        ) / 2;

        // Move left first, then spread in both directions.
        ll L = max(
            X[k] - X[0],
            X[N - 1] - X[k - 1]
        ) / 2;

        cout << min(L, R) << '\n';
    }
}
 
// ewocm wmro elrsdif jes wer
/ wwhwio sde iwrwe 