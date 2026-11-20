#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int Q;
    cin >> Q;

    vector<int> A;

    while (Q--) {
        int t, x;
        cin >> t >> x;

        if (t == 1) {
            A.push_back(x);
        } else {
            cout << A[A.size() - x] << '\n';
        }
    }

    return 0;
}