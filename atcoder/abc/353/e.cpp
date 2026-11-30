
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct Node {
    int nxt[26];
    int cnt;

    Node() {
        fill(nxt, nxt + 26, -1);
        cnt = 0;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<Node> trie(1);
    ll ans = 0;

    for (int i = 0; i < N; i++) {
        string s;
        cin >> s;

        int node = 0;

        for (char ch : s) {
            int c = ch - 'a';

            if (trie[node].nxt[c] == -1) {
                int id = trie.size();
                trie[node].nxt[c] = id;
                trie.emplace_back();
            }

            node = trie[node].nxt[c];

            ans += trie[node].cnt;
            trie[node].cnt++;
        }
    }

    cout << ans << '\n';
    return 0;
}


// wew howsdm rp sf ssnis shrarse a wer