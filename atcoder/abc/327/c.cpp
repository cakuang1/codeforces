#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int A[9][9];

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            cin >> A[i][j];
        }
    }

    // Check rows
    for (int i = 0; i < 9; i++) {
        set<int> s;
        for (int j = 0; j < 9; j++) {
            s.insert(A[i][j]);
        }
        if (s.size() != 9) {
            cout << "No\n";
            return 0;
        }
    }

    // Check columns
    for (int j = 0; j < 9; j++) {
        set<int> s;
        for (int i = 0; i < 9; i++) {
            s.insert(A[i][j]);
        }
        if (s.size() != 9) {
            cout << "No\n";
            return 0;
        }
    }

    // Check 3x3 subgrids
    for (int i = 0; i < 9; i += 3) {
        for (int j = 0; j < 9; j += 3) {
            set<int> s;

            for (int x = i; x < i + 3; x++) {
                for (int y = j; y < j + 3; y++) {
                    s.insert(A[x][y]);
                }
            }

            if (s.size() != 9) {
                cout << "No\n";
                return 0;
            }
        }
    }

    cout << "Yes\n";
}