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

    string s;
    cin>>s;
    map<char,int>mp;
    for(int i=0;i<s.size();i++){
        mp[s[i]]++;

    }
    bool f=1;
    for(char ch='a';ch<='z';ch++){
        if(!mp[ch]){
            cout<<ch<<nl;
            f=0;
            break;

        }
    }
    if(f)cout<<"None\n";
    return 0;
}