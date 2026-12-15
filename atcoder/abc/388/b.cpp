#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, d;
    cin >> n >> d;

    vector<int> t(n), l(n);

    for (int i = 0; i < n; i++) {
        cin >> t[i] >> l[i];
    }

    for (int k = 1; k <= d; k++) {
        int currmax = 0;

        for (int i = 0; i < n; i++) {
            currmax = max(currmax, t[i] * (l[i] + k));
        }

        cout << currmax << '\n';
    }

    return 0;
}