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

    ll x,y;
    cin>>x>>y;
    int cnt=1;
    while(x<=y/2){
        cnt++;
        x*=2;
       


    }
    cout<<cnt<<nl;
    return 0;
}