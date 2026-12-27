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

    
    while (1) {
        ll a,b,c;
        cin>>a>>b>>c;
        if(a==b || b==c)break;
        if(b-a== c-b){
            cout<<"AP "<<c+(c-b)<<nl;
        
        }
        else{
            cout<<"GP "<<c*(c/b)<<nl;
        }
        
    }
    return 0;
}