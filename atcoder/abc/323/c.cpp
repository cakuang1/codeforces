#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<int> A(M);
    for (int i = 0; i < M; i++) {
        cin >> A[i];
    }

    vector<string> S(N);
    vector<ll> score(N);

    for (int i = 0; i < N; i++) {
        cin >> S[i];

        score[i] = i + 1;

        for (int j = 0; j < M; j++) {
            if (S[i][j] == 'o') {
                score[i] += A[j];
            }
        }
    }

    ll mx = *max_element(score.begin(), score.end());

    for (int i = 0; i < N; i++) {
        if (score[i] == mx) {
            cout << 0 << '\n';
            continue;
        }

        vector<int> remaining;

        for (int j = 0; j < M; j++) {
            if (S[i][j] == 'x') {
                remaining.push_back(A[j]);
            }
        }

        sort(remaining.rbegin(), remaining.rend());

        ll cur = score[i];
        int ans = 0;

        for (int x : remaining) {
            if (cur > mx) break;

            cur += x;
            ans++;
        }

        cout << ans << '\n';
    }

    return 0;
}