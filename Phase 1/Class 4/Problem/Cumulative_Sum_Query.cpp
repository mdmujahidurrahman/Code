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
        vector<ll> a(n);

        for (int i = 0; i< n; i++) {
            cin >> a[i];
            if(i)a[i]+=a[i-1];
        }
        int t;
        cin>>t;
        while(t--){
            int c,b;
            cin>>c>>b;
            if(c==0){
                cout<<a[b]<<nl;
            }
            else{
                cout<<a[b]-a[c-1]<<nl;
            }

        }
        
    
    return 0;
}