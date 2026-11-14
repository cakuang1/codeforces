#include <iostream>
#include <string>
#include <vector>
#include <utility>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<pair<string, int>> players = {
        {"tourist", 3858},
        {"ksun48", 3679},
        {"Benq", 3658},
        {"Um_nik", 3648},
        {"apiad", 3638},
        {"Stonefeang", 3630},
        {"ecnerwala", 3613},
        {"mnbvmar", 3555},
        {"newbiedmy", 3516},
        {"semiexp", 3481}
    };

    string S;
    if (cin >> S) {
        for (const auto& [name, rating] : players) {
            if (name == S) {
                cout << rating << "\n";
                break;
            }
        }
    }

    return 0;
}
