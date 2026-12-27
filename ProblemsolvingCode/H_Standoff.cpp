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
        string s;
        cin >>s;
        int n=s.size();
        int cnt=0;
        for(int i=1;i<n;i++){
            if(s[i]==s[i-1])cnt++;
        }
        if(cnt==n-1){
            cout<<0<<nl;
            continue;
        }
        cout<<(n+n-2)<<nl;
        // abcd

        
    }

    return 0;
}