#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<vector<int>> adj(N + 1);
    vector<int> remaining(M + 1);

    for (int i = 1; i <= M; i++) {
        int K;
        cin >> K;

        remaining[i] = K;

        for (int j = 0; j < K; j++) {
            int a;
            cin >> a;

            adj[a].push_back(i);
        }
    }

    int ans = 0;

    for (int i = 0; i < N; i++) {
        int b;
        cin >> b;

        for (int dish : adj[b]) {
            remaining[dish]--;

            if (remaining[dish] == 0) {
                ans++;
            }
        }

        cout << ans << '\n';
    }
}



// dtemwirw wewr wis asifnweis lws nwsk ewr




// erli wnrx orsin wrwhosdf whois wr
    
// [];

 // [a,b];
 // [c ,d];

 // [2,7]
 // [3 ,6 ]; 



 // wed whod si wirh wer
 
 // w wrsdi nwesd wes wer

 // wtinsssfi sons wsd w

 // werhsdo wrs wos wrisd f wrstiws
