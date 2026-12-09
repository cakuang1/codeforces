#include <bits/stdc++.h>
using namespace std;

int main() {
    int M;
    cin >> M;

    vector<int> ans;
    int i = 0;

    while (M > 0) {
        int cnt = M % 3;

        for (int j = 0; j < cnt; j++) {
            ans.push_back(i);
        }

        M /= 3;
        i++;
    }

    cout << ans.size() << '\n';

    for (int x : ans) {
        cout << x << ' ';
    }

    cout << '\n';
}