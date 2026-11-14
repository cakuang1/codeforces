#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int X, Y;
    cin >> X >> Y;

    int diff = Y - X;

    if (-3 <= diff && diff <= 2) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
    }

    return 0;
}