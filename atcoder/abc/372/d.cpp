#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> H(n), ans(n);

    for (int &x : H) cin >> x;

    stack<int> st;

    for (int i = n - 1; i >= 0; i--) {
        ans[i] = st.size();

        while (!st.empty() && st.top() < H[i]) {
            st.pop();
        }

        st.push(H[i]);
    }

    for (int x : ans) cout << x << ' ';
    cout << '\n';
}   