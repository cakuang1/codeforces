#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> A(N);
    for (auto &x : A) cin >> x;

    for (int i = 0; i < N - 1; i++) {
        ll S, T;
        cin >> S >> T;

        ll k = A[i] / S;
        A[i + 1] += k * T;
    }

    cout << A[N - 1] << '\n';

    return 0;
}