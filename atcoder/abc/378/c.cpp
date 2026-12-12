#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    map<int, int> last;

    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;

        if (last.count(x))
            cout << last[x] << ' ';
        else
            cout << -1 << ' ';

        last[x] = i;
    }

    cout << '\n';

    return 0;
}
