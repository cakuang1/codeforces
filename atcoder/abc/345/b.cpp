int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll x;
    cin >> x;

    if (x % 10 == 0) {
        cout << x / 10;
    }
    else if (x > 0) {
        cout << x / 10 + 1;
    }
    else {
        cout << x / 10;
    }

    return 0;
}