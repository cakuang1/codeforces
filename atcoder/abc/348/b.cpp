#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> X(N), Y(N);

    for (int i = 0; i < N; i++) {
        cin >> X[i] >> Y[i];
    }

    for (int i = 0; i < N; i++) {
        int best = -1;
        int ans = -1;

        for (int j = 0; j < N; j++) {
            int dx = X[i] - X[j];
            int dy = Y[i] - Y[j];
            int dist = dx * dx + dy * dy;

            if (dist > best) {
                best = dist;
                ans = j + 1;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}