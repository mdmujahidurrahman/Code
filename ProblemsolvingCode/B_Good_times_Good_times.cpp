/*
BISMILLAH HIR RAHMAN NIR RAHIM
Md Mujahidur Rahman
Department of CSE
Netrokona University, Bangladesh
*/
#include <bits/stdc++.h>
using namespace std;

#define fast_io                  \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
#define ll long long
#define nl '\n'
#define gcd __gcd


int main()
{
    fast_io;

    int t;
    cin >> t;
    while (t--)
    {
        
        int n;
        cin >> n;

       
        string s1 = to_string(n);
        ll y=1;
        for(int i=0;i<s1.size();i++){
            y*=10;
        }
        cout<<y+1<<nl;

    }

    return 0;
}