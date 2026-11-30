
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a = 0, b = 0, x;

    for (int i = 0; i < 9; i++) {
        cin >> x;
        a += x;
    }

    for (int i = 0; i < 8; i++) {
        cin >> x;
        b += x;
    }

    cout << a - b + 1 << '\n';

    return 0;
}
