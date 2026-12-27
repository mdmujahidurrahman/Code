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

    int K,S,count=0;
    cin>>K>>S;
    for(int i=0;i<=K;i++)
    {
        for(int j=0;j<=K;j++)
        {
                if(  S-(i+j)>=0 && S-(i+j)<=K)
                    count++;
        }
            
        
    }
    cout<<count<<endl;
    return 0;
}