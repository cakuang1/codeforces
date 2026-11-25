#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    map<int, int> mp;

    for (int i = 0; i < N; i++) {
        int A, C;
        cin >> A >> C;

        if (!mp.count(C)) {
            mp[C] = A;
        } else {
            mp[C] = min(mp[C], A);
        }
    }

    int ans = 0;

    for (auto [color, mn] : mp) {
        ans = max(ans, mn);
    }

    cout << ans << '\n';
} 

// weots ai nessdk rhw ai qwrens s wirh wri hwtou rd erah el

// wew mso sner shwe w


// three are H we xcl selr s/w