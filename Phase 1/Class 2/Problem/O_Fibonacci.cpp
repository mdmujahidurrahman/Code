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
ll fibo(int n){
    if(n == 1) return 0;
    if(n == 2) return 1;

    ll a = 0, b = 1, c;
    for(int i = 3; i <= n; i++){
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    fast_io;

    int n;
    cin>>n;
    cout<<fibo(n);
    return 0;
}