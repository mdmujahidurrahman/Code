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
const int N = 1e5+10;
int DP[N];
int fibo(int n){
    if(n==0) return 0;
    if(n==1) return 1;
    if(DP[n]  != -1)return DP[n];
    return DP[n]= fibo(n-1) + fibo(n-2);
}

int main()
{
    fast_io;
    memset(DP,-1,sizeof(DP));

    int n;
    cin >> n;

    cout<< fibo(n)<<nl;

    

    return 0;
}