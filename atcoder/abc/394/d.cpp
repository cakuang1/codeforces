int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int n = s.size();
    stack<char> st;

    for (int i = 0; i < n; i++) {
        if (s[i] == '<' || s[i] == '[' || s[i] == '(') {
            st.push(s[i]);
        } else {
            if (st.empty()) {
                cout << "No\n";
                return 0;
            }

            char top = st.top();

            if ((top == '<' && s[i] == '>') ||
                (top == '[' && s[i] == ']') ||
                (top == '(' && s[i] == ')')) {
                st.pop();
            } else {
                cout << "No\n";
                return 0;
            }
        }
    }

    cout << (st.empty() ? "Yes" : "No") << '\n';

    return 0;
}