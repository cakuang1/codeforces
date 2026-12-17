#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<int, int>> a(n);
    vector<int> ans(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i;
    }

    sort(a.rbegin(), a.rend());

    int rank = 1;

    for (int i = 0; i < n; i++) {
        if (i > 0 && a[i].first != a[i-1].first) {
            rank = i + 1;
        }

        ans[a[i].second] = rank;
    }

    for (int x : ans) {
        cout << x << '\n';
    }
} 