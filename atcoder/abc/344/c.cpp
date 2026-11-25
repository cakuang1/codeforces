#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M, L;
    cin >> N;

    vector<int> A(N);
    for (int& x : A) cin >> x;

    cin >> M;
    vector<int> B(M);
    for (int& x : B) cin >> x;

    cin >> L;
    vector<int> C(L);
    for (int& x : C) cin >> x;

    unordered_set<int> sums;

    for (int a : A) {
        for (int b : B) {
            sums.insert(a + b);
        }
    }

    int Q;
    cin >> Q;

    while (Q--) {
        int X;
        cin >> X;

        bool found = false;

        for (int c : C) {
            if (sums.count(X - c)) {
                found = true;
                break;
            }
        }

        cout << (found ? "Yes" : "No") << '\n';
    }

    return 0;
}