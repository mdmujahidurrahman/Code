
#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll binpow(ll a, ll k, ll m)
{
    if(k == 0)
        return 1 % m;

    ll x = binpow(a, k / 2, m);

    x = (x * x) % m;

    if(k % 2 == 1)
        x = (x * a) % m;

    return x;
}

int main()
{
    ll a, k, m;
    cin >> a >> k >> m;

    cout << binpow(a, k, m) << endl;

    return 0;
}
