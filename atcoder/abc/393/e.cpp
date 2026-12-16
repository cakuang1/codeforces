#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for (int &x : a) cin >> x;

    int mx = *max_element(a.begin(), a.end());

    vector<int> freq(mx + 1, 0);
    vector<int> cnt(mx + 1, 0);
    vector<int> ans(mx + 1, 0);

    // Count occurrences of each number.
    for (int x : a) {
        freq[x]++;
    }

    // Count how many elements are divisible by d.
    for (int d = 1; d <= mx; d++) {
        for (int j = d; j <= mx; j += d) {
            cnt[d] += freq[j];
        }
    }

    // Find the largest valid divisor of every number.
    for (int d = 1; d <= mx; d++) {
        if (cnt[d] >= k) {
            for (int j = d; j <= mx; j += d) {
                ans[j] = d;
            }
        }
    }

    for (int x : a) {
        cout << ans[x] << '\n';
    }

    return 0;
}