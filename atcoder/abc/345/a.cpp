int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int n = s.size();

    if (n >= 3 &&
        s[0] == '<' &&
        s[n - 1] == '>' &&
        s.substr(1, n - 2) == string(n - 2, '=')) {

        cout << "Yes\n";
    } else {
        cout << "No\n";
    }

    return 0;
}