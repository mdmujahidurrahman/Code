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
    map<string,int>mp;

    for (int i = 0; i < n; i++)
    {
       string s="";
        for (int j = i; j < n; j++)
        {
            string c=to_string(a[j]);
            //cout<<c<<nl;
            s+=c;
            mp[s]++;
            
        }
    }
    
    ll ans=0;
    while(1){
        string sn=to_string(ans);
        //cout<<sn<<nl;
        if(mp[sn])ans++;
        else break;
    }

    
    cout << ans << nl;

    return 0;
}