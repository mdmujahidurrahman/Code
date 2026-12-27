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

    long long t, n, sum;
    cin >> t;
    while (t--)
    {

        cin >> n;
        sum = (n * (n + 1)) / 2;
        for (long long i = 1; i <= n; i = 2 * i)
        {
            sum = sum - (2 * i);
        }
        cout << sum << endl;
    }
    return 0;
}