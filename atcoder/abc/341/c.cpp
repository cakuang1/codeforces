#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int H, W, N;
    cin >> H >> W >> N;

    string T;
    cin >> T;

    vector<string> S(H);
    for (auto &s : S) cin >> s;

    int ans = 0;

    for (int i = 1; i < H - 1; i++) {
        for (int j = 1; j < W - 1; j++) {

            if (S[i][j] == '#') continue;

            int r = i, c = j;
            bool valid = true;

            for (char ch : T) {
                if (ch == 'L') c--;
                if (ch == 'R') c++;
                if (ch == 'U') r--;
                if (ch == 'D') r++;

                if (r < 0 || r >= H || c < 0 || c >= W ||
                    S[r][c] == '#') {
                    valid = false;
                    break;
                }
            }

            if (valid) ans++;
        }
    }

    cout << ans << '\n';

    return 0;
} 



// wepl woersdp werwer


// werxsmriw