#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    string st;

    for (char c : s) {
        st.push_back(c);

        int n = st.size();

        if (n >= 3 &&
            st[n - 3] == 'A' &&
            st[n - 2] == 'B' &&
            st[n - 1] == 'C') {

            st.resize(n - 3);
        }
    }

    cout << st << '\n';

    return 0;
}