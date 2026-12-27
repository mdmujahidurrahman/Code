#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        ll A, B;
        cin >> A >> B;

        ll oddA = (A + 1) / 2;
        ll evenA = A / 2;

        ll oddB = (B + 1) / 2;
        ll evenB = B / 2;

        cout << oddA * oddB + evenA * evenB << '\n';
    }

    return 0;
}