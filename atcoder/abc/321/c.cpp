#include <bits/stdc++.h>
using namespace std;

vector<long long> nums;

void dfs(long long x) {
    nums.push_back(x);

    int last = x % 10;

    for (int d = 0; d < last; d++) {
        dfs(x * 10 + d);
    }
}

int main() {
    int K;
    cin >> K;

    for (int d = 1; d <= 9; d++) {
        dfs(d);
    }

    sort(nums.begin(), nums.end());

    cout << nums[K - 1] << '\n';
}