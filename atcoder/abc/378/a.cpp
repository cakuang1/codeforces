#include <bits/stdc++.h>
using namespace std;

int main() {
    map<int, int> freq;

    for (int i = 0; i < 4; i++) {
        int x;
        cin >> x;
        freq[x]++;
    }

    int ans = 0;

    for (auto [color, cnt] : freq) {
        ans += cnt / 2;
    }

    cout << ans << '\n';

    return 0;
}