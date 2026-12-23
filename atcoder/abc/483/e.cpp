#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<string> S(N);
    for (auto &s : S) cin >> s;

    ll C0 = 0, C1 = 0, C2 = 0;

    unordered_map<string, int> cnt;
    cnt.reserve(N * 2);

    // Mask 0 positions
    for (const string &s : S) {
        C0 += cnt[s]++;
    }

    // Mask 1 position
    for (int i = 0; i < M; i++) {
        cnt.clear();

        for (string s : S) {
            s[i] = '*';
            C1 += cnt[s]++;
        }
    }

    // Mask 2 positions
    for (int i = 0; i < M; i++) {
        for (int j = i + 1; j < M; j++) {
            cnt.clear();

            for (string s : S) {
                s[i] = '*';
                s[j] = '*';

                C2 += cnt[s]++;
            }
        }
    }

    // Correct overcounting
    ll D0 = C0;
    ll D1 = C1 - M * D0;
    ll D2 = C2 - (M - 1) * D1
               - (ll)M * (M - 1) / 2 * D0;

    cout << D0 + D1 + D2 << '\n';
}




// weerewsgomis nsin wer iwr


//we d spa irneh wx

//  

// fwloo uwm wwesdm wewopr eorsdi wnr
// wrsd werdf wesd ew
// applay wethis wes weorsl ewinse sgun iowern

// werhweow