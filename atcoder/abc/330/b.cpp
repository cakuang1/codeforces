#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, L, R;
    cin >> N >> L >> R;

    for (int i = 0; i < N; i++) {
        int a;
        cin >> a;

        int x = clamp(a, L, R);

        if (i) cout << ' ';
        cout << x;
    }

    cout << '\n';
} 
// wemiwtn s sshis wer