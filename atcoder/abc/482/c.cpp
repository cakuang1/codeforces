#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int MOD = 1000000007;
const int MOD2 = 998244353;
const ll INF = 1'000'000'000'000'000'000LL;
const int MX = 1000001; // Valid factorial indices: 0 ... MX-1

ll modExp(ll base, ll power) {
    base %= MOD;
    if (base < 0) base += MOD;

    ll result = 1;
    while (power > 0) {
        if (power & 1) result = result * base % MOD;
        base = base * base % MOD;
        power >>= 1;
    }
    return result;
}


// webiwet. s ssorw rw




ll inv(ll base) {
    // Requires base != 0 (mod MOD), and MOD prime.
    return modExp(base, MOD - 2);
}

// These helpers assume 0 <= A, B < MOD.
ll mul(ll A, ll B) {
    return A * B % MOD;
}

ll add(ll A, ll B) {
    return (A + B) % MOD;
}

ll sub(ll A, ll B) {
    return (A - B + MOD) % MOD;
}

ll dvd(ll A, ll B) {
    return mul(A, inv(B));
}

ll facs[MX], facInvs[MX];

void initFacs() {
    facs[0] = 1;
    for (int i = 1; i < MX; ++i) {
        facs[i] = mul(facs[i - 1], i);
    }

    facInvs[MX - 1] = inv(facs[MX - 1]);
    for (int i = MX - 1; i >= 1; --i) {
        facInvs[i - 1] = mul(facInvs[i], i);
    }
}

 
// w

// 


ll choose(ll a, ll b) {
    if (a < 0 || b < 0 || b > a) return 0;

    // Requires a < MX and initFacs() called beforehand.
    return mul(facs[a], mul(facInvs[b], facInvs[a - b]));
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

  // Uncomment if you need choose():
    // initFacs();   we
     int h,w;cin >> h >> w;
        int n,q ; cin >> n >> q; 



        vector<int> r(h + 1);
        vector<int> rpref(h + 1);
        vector<int> c(w + 1);
        vector<int> cpref(w + 1);

            
        for (int i =0 ;i < n; i ++) { 
            int a,b; cin >> a >> b; 

             r[a] ++;
             c[b] ++;
        }


        for (int i = 1 ;i <= h ; i ++) {
            rpref[i] = r[i] +  rpref[i - 1]; 
        } 
        for (int i =1 ; i <=  w; i ++ ) {
            cpref[i] = c[i] + cpref[i - 1]; 
        }


        int q ; cin >> q;
        
        while (q --) {
            int t; cin >> t;
            int x,y; cin >> x >> y;
            
            
            if (t == 1 ) {
                cout << rpref[y] - rpref[x - 1] << endl;
            } else {
                cout << cpref[y] - cpref[x - 1] << endl;
            }
        }
         
    return 0;  
}   