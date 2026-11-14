
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    // Available people: smallest index first.
    priority_queue<int, vector<int>, greater<int>> available;

    // Returning people: earliest return time first.
    priority_queue<
        pair<ll, int>,
        vector<pair<ll, int>>,
        greater<pair<ll, int>>
    > returning;

    vector<ll> ans(N + 1, 0);

    for (int i = 1; i <= N; i++) {
        available.push(i);
    }

    for (int i = 0; i < M; i++) {
        ll T, W, S;
        cin >> T >> W >> S;

        // Return everyone whose return time <= T.
        while (!returning.empty() && returning.top().first <= T) {
            auto [returnTime, person] = returning.top();
            returning.pop();

            available.push(person);
        }

        // Give noodles to the first available person.
        if (!available.empty()) {
            int person = available.top();
            available.pop();

            ans[person] += W;

            // Person returns at time T + S.
            returning.push({T + S, person});
        }
    }

    for (int i = 1; i <= N; i++) {
        cout << ans[i] << '\n';
    }

    return 0;
}





// wesdfsdpssits r

// wetw sd iem nei ss ie s ers rs we


//  fuls sx wa s srn erc werwi

// w sgbnsdidss i wirw

