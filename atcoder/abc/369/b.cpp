#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    int left = -1, right = -1;
    int ans = 0;

    for (int i = 0; i < N; i++) {
        int a;
        char s;
        cin >> a >> s;

        if (s == 'L') {
            if (left != -1)
                ans += abs(a - left);

            left = a;
        } else {
            if (right != -1)
                ans += abs(a - right);

            right = a;
        }
    }

    cout << ans << '\n';
} 

 