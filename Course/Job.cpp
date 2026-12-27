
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

    vector<pair<int, pair<int, char>>> v(n);

    for(int i = 0; i < n; i++)
    {
        char id;
        int d, p;

        cin >> id >> d >> p;

        v[i] = {p, {d, id}};
    }

    sort(v.rbegin(), v.rend());

    int mx = 0;

    for(int i = 0; i < n; i++)
        mx = max(mx, v[i].second.first);

    vector<char> slot(mx + 1, '-');

    int cnt = 0;
    ll profit = 0;

    for(int i = 0; i < n; i++)
    {
        int d = v[i].second.first;

        for(int j = d; j >= 1; j--)
        {
            if(slot[j] == '-')
            {
                slot[j] = v[i].second.second;
                profit += v[i].first;
                cnt++;
                break;
            }
        }
    }

    cout << "Selected Jobs: ";

    for(int i = 1; i <= mx; i++)
    {
        if(slot[i] != '-')
            cout << slot[i] << " ";
    }

    cout << nl;
    cout << "Total Jobs: " << cnt << nl;
    cout << "Maximum Profit: " << profit << nl;

    return 0;
}
