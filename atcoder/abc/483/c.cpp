#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;

    vector<int> cnt(N + 1, 0);
    vector<vector<int>> adj(N + 1);

    for (int i = 0; i < M; i++) {
        int a, b;
        cin >> a >> b;

        cnt[a]++;
        adj[a].push_back(b);
    }

    set<pair<int, int>> st;

    for (int i = 1; i <= N; i++) {
        st.insert({-cnt[i], i});
    }

    auto update = [&](int v, int delta) {
        st.erase({-cnt[v], v});

        cnt[v] += delta;

        st.insert({-cnt[v], v});
    };

    for (int k = 1; k <= N; k++) {
        // Remove withdrawn candidate
        st.erase({-cnt[k], k});

        // Transfer votes
        for (int v : adj[k]) {
            update(v, 1);
        }

        // Find winner
        cout << st.begin()->second << '\n';

        // Undo transfers
        for (int v : adj[k]) {
            update(v, -1);
        }

        // Restore withdrawn candidate
        st.insert({-cnt[k], k});
    }
}

// weths wer