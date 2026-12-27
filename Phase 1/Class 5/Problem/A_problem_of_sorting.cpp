#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    cin.ignore(); // ignore newline after T

    while (T--) {
        int n;
        cin >> n;
        cin.ignore(); // ignore newline after n

        vector<pair<int, string>> people;

        while (n--) {
            string line;
            getline(cin, line);

            int pos = line.find_last_of(' ');
            string name = line.substr(0, pos);
            int year = stoi(line.substr(pos + 1));

            people.push_back({year, name});
        }

        sort(people.begin(), people.end());

        for (int i = people.size() - 1; i >= 0; i--)
            cout << people[i].second << '\n';
    }

    return 0;
}