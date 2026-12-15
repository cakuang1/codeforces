#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<ll> a(n);
    for (auto &x : a) cin >> x;

    for (int i = 1; i < n; i++) {
        if (a[i] * a[0] != a[i-1] * a[1]) {
            cout << "No\n";
            return 0;
        }
    }

    cout << "Yes\n";

    return 0;
}



//wer fisn weirnsio nwer