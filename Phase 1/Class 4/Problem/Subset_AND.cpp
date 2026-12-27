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
        int n,k;
        cin >> n>>k;
        vector<ll> a(n);

        for (int i = 0; i< n; i++) {
            cin >> a[i];
        }
        for(int i=1;i<n;i++){
            a[i]=(a[i]&a[i-1]);
        }
        if(a[n-1]<k){
            cout<<"YES\n";
        }
        else cout<<"NO\n";

        
    }
    return 0;
}