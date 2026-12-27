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
    cin >> s;
    if (s.size() == 1) {
        cout << 0 << nl;
        return 0;
    }
    int sum = 0;
    for(int i = 0; i < s.size(); i++){
        sum+=(s[i]-'0');
    }
    int cnt = 1;
    while(sum>=10){
        int copysum = sum , newsum=0;
        while(copysum>0){
            newsum+=(copysum%10);
            copysum/=10;

        }
        sum=newsum;
        cnt++;

    }
    cout <<cnt<<nl;
    
    return 0;
}