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

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<ll> a(n),pos(n + 1);

       

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            pos[a[i]] = i;
        }

        int r = n - 1;

        for (int j = n; j >= 1; j--)
        {
            if (pos[j] <= r)
            {
                for (int i = pos[j]; i <= r; i++)
                {
                    cout << a[i] << " ";

                }
                    
                r = pos[j] - 1;
            }
        }
    
        cout << nl;
    }
    return 0;
}