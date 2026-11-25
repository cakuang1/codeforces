#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    list<int> a;
    unordered_map<int, list<int>::iterator> pos;

    for (int i = 0; i < N; i++) {
        int x;
        cin >> x;

        a.push_back(x);
        pos[x] = prev(a.end());
    }

    int Q;
    cin >> Q;

    while (Q--) {
        int type, x;
        cin >> type >> x;

        if (type == 1) {
            int y;
            cin >> y;

            auto it = next(pos[x]);
            auto newIt = a.insert(it, y);

            pos[y] = newIt;
        }
        else {
            a.erase(pos[x]);
            pos.erase(x);
        }
    }

    for (int x : a) {
        cout << x << ' ';
    }
    cout << '\n';

    return 0;
} 