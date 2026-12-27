// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int P;
//     cin >> P;

//     while (P--) {
//         int id;
//         string s;

//         cin >> id >> s;

//         if (next_permutation(s.begin(), s.end()))
//             cout << id << ' ' << s << '\n';
//         else
//             cout << id << " BIGGEST\n";
//     }

//     return 0;
// }
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int P;
    cin >> P;

    while (P--) {
        int id;
        string s;

        cin >> id >> s;

        int n = s.size();

        int i = n - 2;
        while (i >= 0 && s[i] >= s[i + 1]) i--;

        if (i < 0) {
            cout << id << " BIGGEST\n";
            continue;
        }

        int j = n - 1;
        while (s[j] <= s[i]) j--;

        swap(s[i], s[j]);

        reverse(s.begin() + i + 1, s.end());

        cout << id << ' ' << s << '\n';
    }

    return 0;
}