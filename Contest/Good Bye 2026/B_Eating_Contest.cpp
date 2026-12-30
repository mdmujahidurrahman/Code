#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'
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
       
       }
       
       
       else if(((x * y)-9) %2)cout<<"Alice"<<endl;
       else cout<<"Bob"<<endl;
       
        
    }

    return 0;
}