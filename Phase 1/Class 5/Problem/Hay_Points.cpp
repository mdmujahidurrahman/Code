#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, n;
    cin >> m >> n;

    unordered_map<string, int> mp;

    for (int i = 0; i < m; i++) {
        string word;
        int val;
        cin >> word >> val;
        mp[word] = val;
    }

    cin.ignore();

    while (n--) {
        long long sum = 0;
        string line;

        while (getline(cin, line)) {
            if (line == ".") break;

            stringstream ss(line);
            string word;

            while (ss >> word) {
                sum += mp[word];
            }
        }

        cout << sum << '\n';
    }

    return 0;
}