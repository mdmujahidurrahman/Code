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

    int n;
    cin >> n;
    for (int i = 1; i<=n ;i++){
        for(int j=1 ;j<=i;j++){
            cout<<"*";
        }
        cout<<nl;
    }
    return 0;
}