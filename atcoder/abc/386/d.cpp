#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;

    vector<tuple<int, int, char>> cells(M);

    for (auto &[x, y, c] : cells) {
        cin >> x >> y >> c;
    }

    sort(cells.begin(), cells.end());

    int minWhiteY = INT_MAX;

    for (auto [x, y, c] : cells) {
        if (c == 'W') {
            minWhiteY = min(minWhiteY, y);
        } else {
            if (minWhiteY <= y) {
                cout << "No\n";
                return 0;
            }
        }
    }

    cout << "Yes\n";
}