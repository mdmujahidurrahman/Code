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
int ans(vector<ll> &a ,int k){
    ll o=0, an=a[0];
    for(int i=0;i<k;i++){
        o |= a[i];
        an &= a[i];

    }
    return o-an;
}
ll qry(vector<ll> v, ll bit, ll k)
{
    if (v.size() < k)
        return 1e9;
    for (ll b = bit; b >= 0; b--) {
        vector<ll> l, r;
        for (auto& it : v) {
            if (it & (1 << b))
                r.push_back(it);
            else
                l.push_back(it);
        }
        if (max(l.size(), r.size()) >= k)
            return min(qry(l, bit - 1, k), qry(r, bit - 1, k));
    }
    return ans(v, k);
}

int main()
{
    fast_io;

    int t;
    cin >> t;

    while (t--)
    {
        int n , k;
        cin >> n >> k;
        vector<ll> a(n);

        for (int i = 0; i < n; i++)
            cin >> a[i];
        cout<<qry(a,19,k)<<nl;

        
    }

    return 0;
}