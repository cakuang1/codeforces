
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> H(N + 1);
    for (int i = 1; i <= N; i++) {
        cin >> H[i];
    }

    vector<ll> dp(N + 1, 0);
    stack<int> st;

    for (int i = 1; i <= N; i++) {
        while (!st.empty() && H[st.top()] < H[i]) {
            st.pop();
        }

        int j = st.empty() ? 0 : st.top();

        dp[i] = dp[j] + (ll)(i - j) * H[i];

        cout << dp[i] + 1 << (i == N ? '\n' : ' ');

        st.push(i);
    }

    return 0;
}
