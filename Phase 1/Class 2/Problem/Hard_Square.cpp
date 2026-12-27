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
    cin>>n;
    for(int i=0;i<n;i++){
        cout<<"* ";
    }
    cout<<nl;
    if(n==1)return 0;
    if(n==2){
         for(int i=0;i<n;i++){
        cout<<"* ";
    }
    cout<<nl;
    return 0;

    }
    for(int i=1;i<=n-2;i++){
        cout<<"* ";
        for(int j=1;j<=n-2;j++)cout<<"  ";
        cout<<"*";
        cout<<nl;
    }
    for(int i=0;i<n;i++){
        cout<<"* ";
    }

    return 0;
}