/*
BISMILLAH HIR RAHMAN NIR RAHIM
Md Mujahidur Rahman
Department of CSE
Netrokona University, Bangladesh
*/
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'
#define gcd __gcd

int main() {
    fast_io;

    int n, low, high, diff;
    cin >> n >> low >> high >> diff;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int ans = 0;

   
    for (int mask = 0; mask < (1 << n); mask++) {

        
        if (__builtin_popcount(mask) < 2)
            continue;

        int sum = 0;
        int mn = 1e9;
        int mx = -1e9;

        for (int i = 0; i < n; i++) {

            if (mask & (1 << i)) {

                sum += a[i];

                mn = min(mn, a[i]);
                mx = max(mx, a[i]);
            }
        }

        if (sum >= low && sum <= high && (mx - mn) >= diff) {
            ans++;
        }
    }

    cout << ans << nl;
    return 0;
}