
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> X(N), L(N);

    for (auto &x : X) cin >> x;
    for (auto &x : L) cin >> x;

    // {coordinate, leg index, change}
    vector<tuple<ll, int, int>> events;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            ll left = X[j] - L[i];
            ll right = X[j] + L[i];

            events.emplace_back(left, i, +1);
            events.emplace_back(right + 1, i, -1);
        }
    }

    sort(events.begin(), events.end());

    vector<int> cnt(N, 0);

    // Number of legs whose requirements are not satisfied.
    int bad = N;

    ll ans = 0;
    int m = events.size();

    for (int p = 0; p < m;) {
        ll pos = get<0>(events[p]);

        // Process every event at this coordinate.
        while (p < m && get<0>(events[p]) == pos) {
            auto [coordinate, i, delta] = events[p];

            bool before = (cnt[i] >= i + 1);

            cnt[i] += delta;

            bool after = (cnt[i] >= i + 1);

            if (!before && after) bad--;
            if (before && !after) bad++;

            p++;
        }

        // Counts stay constant until the next event.
        if (p < m && bad == 0) {
            ll nextPos = get<0>(events[p]);
            ans += nextPos - pos;
        }
    }

    cout << ans << '\n';

    return 0;
}





// werins ssse sfirsrow werwp osbl wrw
// obefser tha wrw

// werh w sf in sois nsd i fwrps ps b wer bs wewh


//fo wr ah riwr

// w sti. rw


//wwer e. sis lsds wnw. a vc. vid wrbwetv wr







// rw s we eisn eww rwa b rw gw
/ w