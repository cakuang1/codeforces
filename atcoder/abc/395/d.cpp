#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<int> pos(n + 1);
    vector<int> label(n + 1);
    vector<int> box(n + 1);

    for (int i = 1; i <= n; i++) {
        pos[i] = label[i] = box[i] = i;
    }

    while (q--) {
        int t, a, b;
        cin >> t >> a;

        if (t == 1) {
            cin >> b;
            pos[a] = box[b];
        }
        else if (t == 2) {
            cin >> b;
            swap(label[box[a]], label[box[b]]);
            swap(box[a], box[b]);
        }
        else {
            cout << label[pos[a]] << '\n';
        }
    }
}

 
// conceps wrhwer w sd wer


// physical wbox 

//  determine wer=what the labl erwo fsdf wic rwoif wer