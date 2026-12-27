/*
BISMILLAH HIR RAHMAN NIR RAHIM
Md Mujahidur Rahman
Department of CSE
Netrokona University, Bangladesh
*/
#include <bits/stdc++.h>
using namespace std;

#define fast_io                  \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
#define ll long long
#define nl '\n'
#define gcd __gcd

int main()
{
    fast_io;

    int n;
    cin >> n;
    vector<ll> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int ans = 2;
    int best = 0;

    for (int k = 2; k <= 1000; k++)
    {
        int cnt = 0;

        for (int x : a)
        {
            if (x % k == 0)
                cnt++;
        }

        if (cnt > best)
        {
            best = cnt;
            ans = k;
        }
    }

    cout << ans << nl;

    return 0;
}