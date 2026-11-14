#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, X;
    cin >> N >> X;

    vector<int> A(N - 1);
    for (int &x : A) cin >> x;

    for (int score = 0; score <= 100; score++) {
        vector<int> B = A;
        B.push_back(score);

        sort(B.begin(), B.end());

        int sum = 0;
        for (int i = 1; i < N - 1; i++) {
            sum += B[i];
        }

        if (sum >= X) {
            cout << score << '\n';
            return 0;
        }
    }

    cout << -1 << '\n';
    return 0;
}