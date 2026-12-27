#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 1000000003LL;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        ll n;
        cin >> n;

        __int128 ans =
            (__int128)n *
            (n + 1) *
            (n + 2) *
            (3 * n * n + 6 * n + 1);

        ans /= 60;

        cout << (long long)(ans % MOD) << '\n';
    }

    return 0;
}