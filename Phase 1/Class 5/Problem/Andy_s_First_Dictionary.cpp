#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    set<string> words;
    string line;

    while (getline(cin, line)) {
        string cur = "";

        for (char ch : line) {
            if (isalpha(ch)) {
                cur += tolower(ch);
            } else {
                if (!cur.empty()) {
                    words.insert(cur);
                    cur.clear();
                }
            }
        }

        if (!cur.empty())
            words.insert(cur);
    }

    for (const string &w : words)
        cout << w << '\n';

    return 0;
}