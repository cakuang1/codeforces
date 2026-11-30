
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int n = s.size();

    vector<int> match(n, -1);
    vector<int> depth(n, 0);
    stack<int> st;

    int d = 0;

    // Find matching parentheses and calculate depths.
    for (int i = 0; i < n; i++) {
        if (s[i] == '(') {
            st.push(i);
            d++;
        }
        else if (s[i] == ')') {
            int j = st.top();
            st.pop();

            match[i] = j;
            match[j] = i;

            d--;
        }
        else {
            depth[i] = d;
        }
    }

    string ans;
    ans.reserve(n);

    int i = 0;
    int dir = 1;

    while (i >= 0 && i < n) {
        if (s[i] == '(' || s[i] == ')') {
            i = match[i];
            dir *= -1;
        }
        else {
            char c = s[i];

            // Toggle case if inside an odd number of parentheses.
            if (depth[i] % 2 == 1) {
                if (islower(c)) {
                    c = toupper(c);
                } else {
                    c = tolower(c);
                }
            }

            ans.push_back(c);
        }

        i += dir;
    }

    cout << ans << '\n';

    return 0;
}


//w eres s ww wsf wtowm sw rsd fwew wptwi sd uwnrw'

// wrhwo wrw ws ws wrw ic werw 
/w