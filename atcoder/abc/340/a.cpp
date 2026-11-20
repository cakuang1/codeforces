#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int A, B, D;
    cin >> A >> B >> D;

    for (int i = A; i <= B; i += D) {
        cout << i << " ";
    }

    cout << '\n';

    return 0;
}