
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'
#define gcd __gcd

int main() {
    fast_io;

    int t;
    map<pair<int,int>,string>mp;
    cin >> t;
    while (t--) {
        int a,b;
        string s;
        cin>>a>>b>>s;
        mp[{a,b}]=s;
        
        
    }
    int n;
    cin>>n;
    while(n--){
        int a,b;
        cin>>a>>b;
        cout<<mp[{a,b}]<<nl;
    }
    return 0;
}