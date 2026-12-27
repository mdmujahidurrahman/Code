#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define nl '\n'

int main() {
    fast_io;

    int t;
    cin >> t;

    while (t--) {

        unsigned int n;
        cin >> n;

        bitset<32> a(n), b;

        for (int i = 0; i < 32; i++) {
            b[31 - i] = a[i];
        }

        cout << b.to_ulong() << ' ';
    }

    return 0;
}