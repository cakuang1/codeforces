
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<pair<ll, ll>> A(N);

    for (int i = 0; i < N; i++) {
        ll T, D;
        cin >> T >> D;
        A[i] = {T, T + D};
    }

    sort(A.begin(), A.end());

    priority_queue<ll, vector<ll>, greater<ll>> pq;

    ll t = 0;
    int i = 0;
    int ans = 0;

    while (i < N || !pq.empty()) {

        // Jump to the next arrival if no products are available.
        if (pq.empty() && i < N) {
            t = max(t, A[i].first);
        }

        // Add all products that have arrived.
        while (i < N && A[i].first <= t) {
            pq.push(A[i].second);
            i++;
        }

        // Remove expired products.
        while (!pq.empty() && pq.top() < t) {
            pq.pop();
        }

        if (!pq.empty()) {
            // Print the product with the earliest deadline.
            pq.pop();
            ans++;

            // Printer needs 1 microsecond to recharge.
            t++;
        }
    }

    cout << ans << '\n';

    return 0;
}
