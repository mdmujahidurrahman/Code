
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'

int main()
{
    fast_io;

    int n;
    cin >> n;

    vector<ll> a(n);

    for(int i = 0; i < n; i++)
        cin >> a[i];

    vector<vector<ll>> dp(n, vector<ll>(n, 0));

    for(int len = 2; len < n; len++)
    {
        for(int i = 1; i + len - 1 < n; i++)
        {
            int j = i + len - 1;

            dp[i][j] = LLONG_MAX;

            for(int k = i; k < j; k++)
            {
                ll cost = dp[i][k] + dp[k+1][j]
                        + a[i-1] * a[k] * a[j];

                dp[i][j] = min(dp[i][j], cost);
            }
        }
    }

    cout << dp[1][n-1] << nl;

    return 0;
}
