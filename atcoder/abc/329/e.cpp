#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    string S, T;
    cin >> S >> T;

    queue<int> q;
    vector<bool> used(N - M + 1, false);

    auto canErase = [&](int i) {
        for (int j = 0; j < M; j++) {
            if (S[i + j] != '#' && S[i + j] != T[j]) {
                return false;
            }
        }
        return true;
    };

    for (int i = 0; i + M <= N; i++) {
        if (canErase(i)) {
            q.push(i);
        }
    }

    while (!q.empty()) {
        int i = q.front();
        q.pop();

        if (used[i]) continue;
        if (!canErase(i)) continue;

        used[i] = true;

        for (int j = i; j < i + M; j++) {
            if (S[j] == '#') continue;

            S[j] = '#';

            // Recheck windows containing position j.
            for (int k = max(0, j - M + 1);
                 k <= min(j, N - M); k++) {
                if (!used[k] && canErase(k)) {
                    q.push(k);
                }
            }
        }
    }

    cout << (count(S.begin(), S.end(), '#') == N ? "Yes" : "No") << '\n';
}