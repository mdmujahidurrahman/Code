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
vector<int>prime;

 ll res(ll n){
    if(n<2) return 0;
    ll fn=n,Size=prime.size();
    for(int i=0;i<Size;i++){
        if(n%prime[i]==0){
            fn=prime[i];
            break;
        }
    }
    return res(n-1)+fn;

 }

int main() {
    fast_io;
     const int  N=1e7+100;
   // vector<int>prime;

    bitset<N>visit;
    int i=2;
    for(;i*i<N;i++){
        if(visit[i]==0){
            prime.push_back(i);
            for(int j=i*i;j<N;j+=i){
                visit[j]=1;
            }
        }
    }
    for(;i<N;i++){
        if(visit[i]==0){
            prime.push_back(i);
        }

    }
   

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        ll ans=res(n);
        cout<<ans<<nl;
        
    }
    return 0;
}