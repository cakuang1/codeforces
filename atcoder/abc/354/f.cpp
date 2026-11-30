
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<int> A(N);
        for (int &x : A) cin >> x;

        vector<int> L(N), R(N);
        vector<int> dp;

        // 1. LIS ending at each index
        for (int i = 0; i < N; i++) {
            auto it = lower_bound(dp.begin(), dp.end(), A[i]);
            int pos = it - dp.begin();

            if (it == dp.end()) {
                dp.push_back(A[i]);
            } else {
                *it = A[i];
            }

            L[i] = pos + 1;
        }

        int lis = dp.size();

        // 2. LIS starting at each index
        dp.clear();

        for (int i = N - 1; i >= 0; i--) {
            // Negate values to reuse the same LIS algorithm
            int x = -A[i];

            auto it = lower_bound(dp.begin(), dp.end(), x);
            int pos = it - dp.begin();

            if (it == dp.end()) {
                dp.push_back(x);
            } else {
                *it = x;
            }

            R[i] = pos + 1;
        }

        // 3. Find indices belonging to at least one LIS
        vector<int> ans;

        for (int i = 0; i < N; i++) {
            if (L[i] + R[i] - 1 == lis) {
                ans.push_back(i + 1);
            }
        }

        cout << ans.size() << '\n';

        for (int i = 0; i < (int)ans.size(); i++) {
            if (i) cout << ' ';
            cout << ans[i];
        }
        cout << '\n';
    }

    return 0;
}
 

// wew w hwero