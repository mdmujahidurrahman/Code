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
            cin >> a[i];
        bool f=1;
       
        int cnt=a[0]-1;

        for(int i=1;i<n;i++){
            if(a[i-1]>a[i])swap(a[i-1],a[i]);
           if(a[i]+cnt<=a[i-1]){
            f=0;
            break;

           }
           
            else if(a[i]<=a[i-1]){
                cnt-=(a[i]-a[i-1]);
            }
            else{
                cnt+=(a[i]-a[i-1]-1);
                a[i]=a[i-1]+1;
            }

        }
        if(f)cout<<"YES"<<nl;
        else cout<<"NO"<<nl;
        
    }

    return 0;
}