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
vector<ll>Distinctprime;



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
    
    sort(Distinctprime.begin(),Distinctprime.end());
   

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        cout<<Distinctprime[n-1]<<nl;
        
        
    }
    return 0;
}