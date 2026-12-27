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
        string s;
        cin>>s;
        stack<char>st;
        for(int i=0;i<s.size();i++){
            if(!st.size()){
                st.push(s[i]);
                continue;
            }
            char c=s[i],d=st.top();
            if(d=='(' && c==')')st.pop();
            else if(d=='{' && c=='}') st.pop();
            else if(d=='[' && c==']') st.pop();
            else st.push(c);
        }
        if(st.size())cout<<"NO"<<nl;
        else cout<<"YES"<<nl;

        
    }
    return 0;
}