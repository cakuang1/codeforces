#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<ll> rep;

    ll x = 0;
    for (int i = 0; i < 12; i++) {
        x = x * 10 + 1;
        rep.push_back(x);
    }

    vector<ll> sums;

    for (int i = 0; i < 12; i++) {
        for (int j = i; j < 12; j++) {
            for (int k = j; k < 12; k++) {
                sums.push_back(rep[i] + rep[j] + rep[k]);
            }
        }
    }

    sort(sums.begin(), sums.end());
    sums.erase(unique(sums.begin(), sums.end()), sums.end());

    cout << sums[n - 1] << '\n';
}

// wesdf insdi ewrsd wed wersi wer