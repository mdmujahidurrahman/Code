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

    string s, res;
    res = "0000";
    cin >> s;
    res += s;
    for (int i = res.size() - 4; i < res.size(); i++)
    {
        cout << res[i];
    }
    cout << nl;

    return 0;
}