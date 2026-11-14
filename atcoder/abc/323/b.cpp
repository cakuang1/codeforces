#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<pair<int, int>> players;

    for (int i = 1; i <= N; i++) {
        string S;
        cin >> S;

        int wins = count(S.begin(), S.end(), 'o');

        players.push_back({-wins, i});
    }

    sort(players.begin(), players.end());

    for (auto [wins, id] : players) {
        cout << id << " ";
    }
    cout << '\n';

    return 0;
}   