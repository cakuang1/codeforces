#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<int> A(M);
    for (int &x : A) cin >> x;

    int j = 0;

    for (int i = 1; i <= N; i++) {
        while (A[j] < i) {
            j++;
        }

        cout << A[j] - i << '\n';
    }

    return 0;
}