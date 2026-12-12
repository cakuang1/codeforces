#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<bool> row(8, false), col(8, false);

    for (int i = 0; i < 8; i++) {
        string s;
        cin >> s;

        for (int j = 0; j < 8; j++) {
            if (s[j] == '#') {
                row[i] = true;
                col[j] = true;
            }
        }
    }

    int r = 0, c = 0;

    for (int i = 0; i < 8; i++) {
        if (!row[i]) r++;
        if (!col[i]) c++;
    }

    cout << r * c << '\n';

    return 0;
}
// wsdso ewins wel