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
        int n;
        cin >> n;
        vector<ll> a(n);
        ll cnt=0,res=0;
        for (int i = 0; i< n; i++) {
            cin >> a[i];
            if(a[i]==0 && cnt!=0){
                res+=((cnt*(cnt+1))/2);
                cnt=0;

            }
            else if(a[i]==1){
                cnt++;
            }
        }
        if( cnt){
                res+=(cnt*(cnt+1))/2;

            }
        cout<<res<<nl;

        
    }
    return 0;
}