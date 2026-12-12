#include <bits/stdc++.h>
using namespace std;

using Point = pair<double, double>;

double dist(Point a, Point b) {
    return hypot(a.first - b.first, a.second - b.second);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, S, T;
    cin >> N >> S >> T;

    vector<array<Point, 2>> seg(N);

    double drawTime = 0;

    for (int i = 0; i < N; i++) {
        cin >> seg[i][0].first >> seg[i][0].second;
        cin >> seg[i][1].first >> seg[i][1].second;

        drawTime += dist(seg[i][0], seg[i][1]) / T;
    }

    vector<int> perm(N);
    iota(perm.begin(), perm.end(), 0);
        
    // can wee conenctw rwspewrisraprsh wer
    
    // ermge paths wereud sistis sansf wer
    

    // wewrwrwfu wsin hr nwr
    
    //wrw wsis sf inw w 

    // wrhosf whi
    double ans = 1e18;
        
    do {
        for (int mask = 0; mask < (1 << N); mask++) {
            Point cur = {0, 0};
            double time = drawTime;

            for (int i : perm) {
                int dir = (mask >> i) & 1;

                Point start = seg[i][dir];
                Point end = seg[i][dir ^ 1];

                time += dist(cur, start) / S;

                cur = end;
            }

            ans = min(ans, time);
        }
    } while (next_permutation(perm.begin(), perm.end()));

    cout << fixed << setprecision(15) << ans << '\n';
}


// wrsdf inwp wis wrsf wsgwm ianfsu wnubmwer sdof nweidf ws fnwin w

// werhwof wih