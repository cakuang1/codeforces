#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    string S;
    cin >> N >> S;

    vector<int> mx(26, 0);

    int cnt = 0;

    for (int i = 0; i < N; i++) {
        if (i > 0 && S[i] == S[i - 1]) {
            cnt++;
        } else {
            cnt = 1;
        }

        mx[S[i] - 'a'] = max(mx[S[i] - 'a'], cnt);
    }

    int ans = accumulate(mx.begin(), mx.end(), 0);

    cout << ans << '\n';
}