
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> st;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        while (!st.empty() && st.back() == x) {
            st.pop_back();
            x++;
        }

        st.push_back(x);
    }

    cout << st.size() << '\n';

    return 0;
}
