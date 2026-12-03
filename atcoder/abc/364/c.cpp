#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int N;
    ll X, Y;
    cin >> N >> X >> Y;

    vector<ll> A(N), B(N);

    for (auto &a : A) cin >> a;
    for (auto &b : B) cin >> b;

    sort(A.rbegin(), A.rend());
    sort(B.rbegin(), B.rend());

    auto solve = [&](vector<ll>& v, ll limit) {
        ll sum = 0;

        for (int i = 0; i < N; i++) {
            sum += v[i];

            if (sum > limit)
                return i + 1;
        }

        return N;
    };

    cout << min(solve(A, X), solve(B, Y)) << '\n';
} 

// wew ewks sfsc lssofs serpos wenrw
w 