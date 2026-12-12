#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> ans;
    vector<int> cur;

    auto dfs = [&](auto&& self, int i) -> void {
        if (i == n) {
            ans.push_back(cur);
            return;
        }

        int low = (i == 0 ? 1 : cur.back() + 10);
        int high = m - 10 * (n - i - 1);

        for (int x = low; x <= high; x++) {
            cur.push_back(x);
            self(self, i + 1);
            cur.pop_back();
        }
    };

    dfs(dfs, 0);

    cout << ans.size() << '\n';

    for (auto &v : ans) {
        for (int x : v) {
            cout << x << ' ';
        }
        cout << '\n';
    }
} 


// werf wrwf wehd weosn iwrsf nwps dk weotwu wwi wposn we

// 