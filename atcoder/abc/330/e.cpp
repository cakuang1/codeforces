#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<int> counts(n + 1, 0);

    for (int i = 0; i < n; i++) {
        if (a[i] <= n) {
            counts[a[i]]++;
        }
    }

    set<int> ms;

    for (int i = 0; i <= n; i++) {
        if (counts[i] == 0) {
            ms.insert(i);
        }
    }

    while (q--) {
        int i, x;
        cin >> i >> x;
        --i;  // Convert 1-based index to 0-based

        int prev = a[i];

        // Remove the old value.
        if (prev <= n) {
            counts[prev]--;

            if (counts[prev] == 0) {
                ms.insert(prev);
            }
        }

        // Insert the new value.
        a[i] = x;

        if (x <= n) {
            counts[x]++;
            ms.erase(x);
        }

        cout << *ms.begin() << '\n';
    }

    return 0;
} 

// wewr w