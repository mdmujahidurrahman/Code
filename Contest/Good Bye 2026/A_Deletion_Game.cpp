
#include <bits/stdc++.h>
using namespace std;

#define fast_io                  \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
#define ll long long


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
        

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
           
        }

        int c = 0;
        for (int k = n - 1; k >= 0; k--)
        {
            for (int i = 0; i < n; i++)
            {
                int f=0;
                for (int j = i; j < n; j++)
                {
                    if (a[i] + a[j]==a[k]){
                         c++;
                         f=1;
                         break;

                    }
                       
                }
                if(f)break;
            }
        }

        cout << c << endl;
    }

    return 0;
}