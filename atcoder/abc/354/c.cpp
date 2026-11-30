
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<array<int, 3>> cards(N);

    for (int i = 0; i < N; i++) {
        cin >> cards[i][0] >> cards[i][1];
        cards[i][2] = i + 1;
    }

    // Sort by strength descending
    sort(cards.begin(), cards.end(), greater<>());

    int minCost = INT_MAX;
    vector<int> ans;

    for (auto [a, c, idx] : cards) {
        if (c < minCost) {
            ans.push_back(idx);
            minCost = c;
        }
    }

    sort(ans.begin(), ans.end());

    cout << ans.size() << '\n';
    for (int idx : ans) {
        cout << idx << ' ';
    }
    cout << '\n';
}
