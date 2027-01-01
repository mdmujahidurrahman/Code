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
       ll x , y , a , b;
       cin >> x >> y >> a >> b;
       if(a == x || b == y || a == 1 || b == 1){
        cout<<"Alice"<<endl;
        continue;
       }
       ll tgri = x * y;
       ll posm = (tgri-9) %2;
       if(posm)cout<<"Alice"<<endl;
       else cout<<"Bob"<<endl;
       
        
    }

    return 0;
}