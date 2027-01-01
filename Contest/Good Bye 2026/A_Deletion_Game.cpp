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
        vector<ll> a(n);
        map<int, int> mp;

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            mp[a[i]]++;
        }

        int cnt = 0;
        for (int k = n - 1; k >= 0; k--)
        {
            for (int i = 0; i < n; i++)
            {
                int f=0;
                for (int j = i; j < n; j++)
                {
                    if (a[i] + a[j]==a[k]){
                         cnt++;
                         f=1;
                         break;

                    }
                       
                }
                if(f)break;
            }
        }

        cout << cnt << endl;
    }

    return 0;
}