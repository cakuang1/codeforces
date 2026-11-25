#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, T;
    cin >> N >> T;

    vector<ll> score(N + 1, 0);

    unordered_map<ll, int> freq;
    freq[0] = N;

    while (T--) {
        int a;
        ll b;
        cin >> a >> b;

        // Remove old score
        ll old = score[a];

        freq[old]--;
        if (freq[old] == 0) {
            freq.erase(old);
        }

        // Add new score
        score[a] += b;
        freq[score[a]]++;

        cout << freq.size() << '\n';
    }

    return 0;
}