#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> A(N), B(N);

    for (auto &x : A) cin >> x;
    for (auto &x : B) cin >> x;

    int l = 0, r = N - 1;

    // Find first mismatch
    while (l < N && A[l] == B[l]) {
        l++;
    }

    // Already identical
    if (l == N) {
        cout << "Yes\n";
        return 0;
    }

    // Find last mismatch
    while (A[r] == B[r]) {
        r--;
    }

    // Case 1: Move A[l] to position r
    bool left = (A[l] == B[r]);

    for (int i = l; i < r; i++) {
        if (A[i + 1] != B[i]) {
            left = false;
        }
    }

    // Case 2: Move A[r] to position l
    bool right = (A[r] == B[l]);

    for (int i = l + 1; i <= r; i++) {
        if (A[i - 1] != B[i]) {
            right = false;
        }
    }

    cout << (left || right ? "Yes" : "No") << '\n';
}