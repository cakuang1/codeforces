#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, Q;
    cin >> N >> Q;

    vector<int> A(N);
    iota(A.begin(), A.end(), 1);

    while (Q--) {
        int K;
        cin >> K;

        reverse(A.begin(), A.begin() + K);

        for (int i = 0; i < K; i++) {
            A[i] = -A[i];
        }
    }

    for (int x : A) {
        cout << x << '\n';
    }
}