#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    ll C;
    cin >> a >> b >> C;

    int p = __builtin_popcountll(C);

    int x2 = a - b + p;
    int y2 = b - a + p;
    int z2 = a + b - p;

    if (x2 < 0 || y2 < 0 || z2 < 0 ||
        x2 % 2 || y2 % 2 || z2 % 2) {
        cout << -1 << '\n';
        return 0;
    }

    int x = x2 / 2;
    int y = y2 / 2;
    int z = z2 / 2;

    if (z > 60 - p) {
        cout << -1 << '\n';
        return 0;
    }

    ll X = 0, Y = 0;

    for (int i = 0; i < 60; i++) {
        ll bit = 1LL << i;

        if (C & bit) {
            if (x > 0) {
                X |= bit;
                x--;
            } else {
                Y |= bit;
                y--;
            }
        } else {
            if (z > 0) {
                X |= bit;
                Y |= bit;
                z--;
            }
        }
    }

    cout << X << " " << Y << '\n';

    return 0;
} 
// werdo ws ewsu wpso siasi neisene sls eths wers uewtw
// wremeo sd bu wer

// wetienral erwhe ntsis ersl ersmo werd we
