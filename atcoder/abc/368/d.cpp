#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    cin >> N >> K;

    vector<vector<int>> adj(N);

    for (int i = 0; i < N - 1; i++) {
        int a, b;
        cin >> a >> b;
        --a, --b;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> dp(N, 0);
    int root = -1;

    for (int i = 0; i < K; i++) {
        int v;
        cin >> v;
        --v;

        dp[v] = 1;
        root = v;
    }

    vector<int> parent(N, -1);
    vector<int> order;
    stack<int> st;

    st.push(root);

    // Root the tree.
    while (!st.empty()) {
        int u = st.top();
        st.pop();

        order.push_back(u);

        for (int v : adj[u]) {
            if (v == parent[u]) continue;

            parent[v] = u;
            st.push(v);
        }
    }

    int ans = 0;

    // Process children before parents.
    reverse(order.begin(), order.end());

    for (int u : order) {
        if (dp[u]) {
            ans++;

            if (parent[u] != -1) {
                dp[parent[u]] = 1;
            }
        }
    }

    cout << ans << '\n';
}