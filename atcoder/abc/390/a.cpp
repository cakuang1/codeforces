#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> a(5);
    for (int &x : a) cin >> x;

    vector<int> diff;

    for (int i = 0; i < 5; i++) {
        if (a[i] != i + 1) {
            diff.push_back(i);
        }
    }

    if (diff.size() == 2 && diff[1] == diff[0] + 1) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
    }

    return 0;
}   