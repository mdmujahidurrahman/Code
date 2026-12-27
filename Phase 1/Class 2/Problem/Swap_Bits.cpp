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
        unsigned int  n,res=0;
        cin >> n;
        bitset<32>a(n);
        for(int i=0;i<32;i+=2){
            bool tem=a[i];
            a[i]=a[i+1];
            a[i+1]=tem;
        }
        unsigned int  j=1;
        for(int i=0;i<32;i++){
            res+=a[i]*j;
            j*=2;
        }
        cout<<res<<' ';
        

        
    }
    return 0;
}