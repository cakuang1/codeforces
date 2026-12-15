#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    for (char &c : s) {
        if (c == 'N') c = 'S';
        else if (c == 'S') c = 'N';
        else if (c == 'E') c = 'W';
        else if (c == 'W') c = 'E';
    }

    cout << s << '\n';

    return 0;
}