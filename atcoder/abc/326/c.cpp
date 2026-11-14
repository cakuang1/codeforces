#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    long long M;
    cin >> N >> M;

    vector<long long> A(N);
    for (auto &x : A) cin >> x;

    sort(A.begin(), A.end());

    int ans = 0;
    int r = 0;

    for (int l = 0; l < N; l++) {
        while (r < N && A[r] - A[l] < M) {
            r++;
        }

        ans = max(ans, r - l);
    }

    cout << ans << '\n';
}


//wwis en isdf h fpoblwer