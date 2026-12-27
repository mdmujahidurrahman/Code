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
    for(int i = a ;i <= b ; i++){
        if(i % c == 0){
            cout << i << nl;
            return 0;
        }
    }
    cout << -1 <<nl;
    
    return 0;
}