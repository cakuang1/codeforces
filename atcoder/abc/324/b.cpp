#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ll N;
    cin >> N;

    while (N % 2 == 0) {
        N /= 2;
    }

    while (N % 3 == 0) {
        N /= 3;
    }

    cout << (N == 1 ? "Yes" : "No") << '\n';

    return 0;
}