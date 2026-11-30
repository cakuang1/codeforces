
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    ll sum = 0;
    ll mx = 0;

    for (int i = 0; i < N; i++) {
        ll A, B;
        cin >> A >> B;

        sum += A;
        mx = max(mx, B - A);
    }

    cout << sum + mx << '\n';

    return 0;
}
