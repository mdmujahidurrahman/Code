
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'

int main()
{
    fast_io;

    int n, W;
    cin >> n >> W;

    vector<int> wt(n), val(n);

    for(int i = 0; i < n; i++)
        cin >> wt[i];

    for(int i = 0; i < n; i++)
        cin >> val[i];

    vector<vector<ll>> dp(n+1, vector<ll>(W+1, 0));

    for(int i = 1; i <= n; i++)
    {
        for(int w = 0; w <= W; w++)
        {
            dp[i][w] = dp[i-1][w];

            if(wt[i-1] <= w)
            {
                dp[i][w] = max(dp[i][w],
                    val[i-1] + dp[i-1][w-wt[i-1]]);
            }
        }
    }

    cout << "Maximum Value: " << dp[n][W] << nl;

    vector<int> ans;

    int w = W;

    for(int i = n; i >= 1; i--)
    {
        if(dp[i][w] != dp[i-1][w])
        {
            ans.push_back(i);
            w -= wt[i-1];
        }
    }

    reverse(ans.begin(), ans.end());

    cout << "Selected Items: ";
    for(auto x : ans)
        cout << x << " ";

    cout << nl;

    return 0;
}
