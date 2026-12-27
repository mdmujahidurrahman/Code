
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

    vector<ll> a(n), dp(n, 1);
    vector<int> par(n, -1);

    for(int i = 0; i < n; i++)
        cin >> a[i];

    int len = 0, last = -1;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < i; j++)
        {
            if(a[j] < a[i] && dp[j] + 1 > dp[i])
            {
                dp[i] = dp[j] + 1;
                par[i] = j;
            }
        }

        if(dp[i] > len)
        {
            len = dp[i];
            last = i;
        }
    }

    vector<ll> ans;

    while(last != -1)
    {
        ans.push_back(a[last]);
        last = par[last];
    }

    reverse(ans.begin(), ans.end());

    cout << "LIS Length: " << len << nl;

    cout << "LIS Sequence: ";
    for(auto x : ans)
        cout << x << " ";

    cout << nl;

    return 0;
}
