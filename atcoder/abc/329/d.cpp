#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<int> cnt(N + 1, 0);
    int winner = 0;

    for (int i = 0; i < M; i++) {
        int x;
        cin >> x;

        cnt[x]++;

        if (winner == 0 ||
            cnt[x] > cnt[winner] ||
            (cnt[x] == cnt[winner] && x < winner)) {
            winner = x;
        }

        cout << winner << '\n';
   }

   return 0;
}

// wecan stmapsemsn whw w