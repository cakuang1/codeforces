#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> nxt(N + 1, 0);
    int head = -1;

    for (int i = 1; i <= N; i++) {
        int a;
        cin >> a;

        if (a == -1) {
            head = i;
        } else {
            nxt[a] = i;
        }
    }

    int cur = head;

    for (int i = 0; i < N; i++) {
        cout << cur << (i + 1 == N ? '\n' : ' ');
        cur = nxt[cur];
    }

    return 0;
}

// wwwnsld ewkns wenr ewr