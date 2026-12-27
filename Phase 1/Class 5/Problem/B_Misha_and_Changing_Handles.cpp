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
    map<string,string >mp1;
    string a,b;
    while (t--) {
        cin>>a>>b;
        if(mp1.find(a)==mp1.end()){
            mp1[b]=a;
        }
        else{
            mp1[b]=mp1[a];
            mp1.erase(a);

        }
        
    
        
    }
    cout<<mp1.size()<<nl;
    for(auto ele : mp1){
        cout<<ele.second<<" "<<ele.first<<nl;
    }
    return 0;
}