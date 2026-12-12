#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> a(5);

    for (int i = 0; i < 5; i++) {
        cin >> a[i];
    }

    vector<pair<int, string>> participants;

    for (int mask = 1; mask < (1 << 5); mask++) {
        int score = 0;
        string name;

        for (int i = 0; i < 5; i++) {
            if (mask & (1 << i)) {
                score += a[i];
                name += char('A' + i);
            }
        }

        participants.push_back({-score, name});
    }

    sort(participants.begin(), participants.end());

    for (auto [score, name] : participants) {
        cout << name << '\n';
    }

    return 0;
}