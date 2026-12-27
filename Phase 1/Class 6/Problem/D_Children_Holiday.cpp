/*
BISMILLAH HIR RAHMAN NIR RAHIM
Md Mujahidur Rahman
Department of CSE
Netrokona University, Bangladesh
*/

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl '\n'

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll m;
    int n;

    cin >> m >> n;

    vector<ll> t(n), z(n), y(n);

    for (int i = 0; i < n; i++)
    {
        cin >> t[i] >> z[i] >> y[i];
    }

    if (m == 0)
    {
        cout << 0 << nl;

        for (int i = 0; i < n; i++)
            cout << 0 << " ";

        cout << nl;

        return 0;
    }

    ll low = 0;
    ll high = 1000000000;

    while (low < high)
    {
        ll mid = (low + high) / 2;

        ll total = 0;

        for (int i = 0; i < n; i++)
        {
            ll cycle = z[i] * t[i] + y[i];

            ll full = mid / cycle;
            ll rem = mid % cycle;

            ll balloons = full * z[i];

            balloons += min(z[i], rem / t[i]);

            total += balloons;

            if (total >= m)
                break;
        }

        if (total >= m)
            high = mid;
        else
            low = mid + 1;
    }

    ll T = low;

    vector<ll> ans(n);

    ll total = 0;

    for (int i = 0; i < n; i++)
    {
        ll cycle = z[i] * t[i] + y[i];

        ll full = T / cycle;
        ll rem = T % cycle;

        ans[i] = full * z[i];

        ans[i] += min(z[i], rem / t[i]);

        total += ans[i];
    }

    // Extra balloons remove
    ll extra = total - m;

    for (int i = 0; i < n; i++)
    {
        if (extra == 0)
            break;

        ll x = min(ans[i], extra);

        ans[i] -= x;
        extra -= x;
    }

    cout << T << nl;

    for (int i = 0; i < n; i++)
    {
        cout << ans[i] << " ";
    }

    cout << nl;

    return 0;
}