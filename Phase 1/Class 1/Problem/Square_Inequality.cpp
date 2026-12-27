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

    int a , b , c;
    cin >> a >> b >> c;
    if(((a * a )+ (b * b) )< (c * c)){
        cout << "Yes"<<nl;
    }
    else {
        cout << "No" << nl;
    }
    return 0;
}