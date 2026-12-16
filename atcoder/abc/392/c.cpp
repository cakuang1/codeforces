int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> p(n), q(n), ans(n);

    for (int &x : p) cin >> x;
    for (int &x : q) cin >> x;

    for (int i = 0; i < n; i++) {
        ans[q[i] - 1] = q[p[i] - 1];
    }

    for (int x : ans) {
        cout << x << ' ';
    }

    cout << '\n';

    return 0;
}