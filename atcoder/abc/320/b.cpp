
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string S;
    cin >> S;

    int N = S.size();
    int ans = 1;

    for (int l = 0; l < N; l++) {
        for (int r = l; r < N; r++) {
            bool ok = true;

            for (int i = 0; l + i < r - i; i++) {
                if (S[l + i] != S[r - i]) {
                    ok = false;
                    break;
                }
            }

            if (ok) {
                ans = max(ans, r - l + 1);
            }
        }
    }

    cout << ans << '\n';
    return 0;
}

// they wrwrll sthws fsmeww


// wes wer wl wr