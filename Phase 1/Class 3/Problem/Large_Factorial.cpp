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

    int t;
    cin >> t;
    while (t--) {
        const long long MOD = 1e9 + 7;
        int n;
        cin >> n;
        ll ans=1;
        for(int i=1;i<=n;i++){
            ans=(ans*(i%MOD)%MOD);
        }
        cout<<ans<<nl;

        
    }
    return 0;
}