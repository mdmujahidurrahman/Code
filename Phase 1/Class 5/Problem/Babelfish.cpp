#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    unordered_map<string, string> mp;
    string line;

    
    while (getline(cin, line)) {
        if (line.empty()) break;

        stringstream ss(line);
        string english, foreign;
        ss >> english >> foreign;

        mp[foreign] = english;
    }

 
    string word;
    while (cin >> word) {
        if (mp.count(word))
            cout << mp[word] << '\n';
        else
            cout << "eh\n";
    }

    return 0;
}