
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int n = stoi(s.substr(3, 3));

    if (n >= 1 && n <= 349 && n != 316) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
    }

    return 0;
}
