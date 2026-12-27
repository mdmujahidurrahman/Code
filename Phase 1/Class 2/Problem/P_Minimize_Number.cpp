#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);

int main() {
    fast_io;
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    long long g = a[0];
    for (int i = 1; i < n; i++) {
        g = gcd(g, a[i]);
    }

    int ans = 0;
    while (g % 2 == 0) {
        g /= 2;
        ans++;
    }

    cout << ans << "\n";
    return 0;
}