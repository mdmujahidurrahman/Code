
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'

int main()
{
    fast_io;

    int n;
    double W;
    cin >> n >> W;

    vector<pair<double, pair<double, int>>> v(n);

    for(int i = 0; i < n; i++)
    {
        double wt, val;
        cin >> wt >> val;

        double ratio = val / wt;

        v[i] = {ratio, {wt, i + 1}};
    }

    sort(v.rbegin(), v.rend());

    double profit = 0;

    for(int i = 0; i < n; i++)
    {
        double wt = v[i].second.first;
        int id = v[i].second.second;
        double ratio = v[i].first;

        if(W >= wt)
        {
            W -= wt;
            profit += ratio * wt;

            cout << "Item " << id << " : 100%" << nl;
        }
        else if(W > 0)
        {
            profit += ratio * W;

            cout << "Item " << id << " : "
                 << (W / wt) * 100 << "%" << nl;

            W = 0;
            break;
        }
    }

    cout << fixed << setprecision(2);
    cout << "Maximum Profit: " << profit << nl;

    return 0;
}
