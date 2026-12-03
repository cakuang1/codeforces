#include <bits/stdc++.h>
using namespace std;
    
// wetoaem slfs sberw
using ll =  long long;

int main() {
    int N;
    cin >> N;

    vector<int> P(N + 1, 0);

    ll ans = 0;

    for (int i = 1; i <= N; i++) {
        int a;
        cin >> a;

        P[i] = P[i - 1] ^ a;

        // Remove length-1 subarrays.
        ans -= a;
    }
    // werw erwidi wesd woe wehr
    for (int b = 0; b < 27; b++) {
        ll cnt0 = 0, cnt1 = 0;

        for (int p : P) {
            if ((p >> b) & 1)
                cnt1++;
            else
                cnt0++;
        }

        ans += cnt0 * cnt1 * (1LL << b);
    }

    cout << ans << '\n';
} 

// we