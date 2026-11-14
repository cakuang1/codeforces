#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<int> A(M);
    for (int &x : A) cin >> x;

    vector<vector<int>> adj(N);
    for (int i = 0; i < M; i++) {
        int b;
        cin >> b;

        int a = A[i] - 1;
        b--;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> color(N, -1);

    for (int i = 0; i < N; i++) {
        if (color[i] != -1) continue;

        queue<int> q;
        q.push(i);
        color[i] = 0;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {
                if (color[v] == -1) {
                    color[v] = 1 - color[u];
                    q.push(v);
                } else if (color[v] == color[u]) {
                    cout << "No\n";
                    return 0;
                }
            }
        }
    }

    cout << "Yes\n";
    return 0;
} 

// w