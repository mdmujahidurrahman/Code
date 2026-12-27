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
const  long long N=1e12+100;
vector<int>Divisor(N);
void divisorc(){
    for(ll i=2;i*i<N;i++){
        for(ll j=i*i;j<N;j+=i){
            Divisor[j]++;
        }

}

}



int main() {
    fast_io;
    divisorc();
    int t;
    cin >> t;
    for(int j=1;j<=t;j++){
        ll n;
        cin >> n;
        
        cout<<"Case "<<j<<": ";
        cout<<Divisor[n+1]<<nl;
    }
    return 0;
}