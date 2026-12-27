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
    int n=1e6+10;
    vector<int>divisor(n,0);
    for(int i=1;i<n;i++){
        for(int j=i;j<n;j+=i){
            divisor[j]++;
        }
    }

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        cout<<divisor[n]<<nl;
        

        
    }
    return 0;
}