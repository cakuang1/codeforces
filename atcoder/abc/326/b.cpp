#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;

    for (int x = N; x <= 999; x++) {
        int a = x / 100;
        int b = (x / 10) % 10;
        int c = x % 10;

        if (a * b == c) {
            cout << x << '\n';
            break;
        }
    }

    return 0;
}