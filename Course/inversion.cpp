
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'

ll mergeSort(vector<ll>& a, int l, int r)
{
    if(l >= r)
        return 0;

    int mid = (l + r) / 2;

    ll cnt = 0;

    cnt += mergeSort(a, l, mid);
    cnt += mergeSort(a, mid + 1, r);

    vector<ll> temp;

    int i = l, j = mid + 1;

    while(i <= mid && j <= r)
    {
        if(a[i] <= a[j])
        {
            temp.push_back(a[i]);
            i++;
        }
        else
        {
            temp.push_back(a[j]);
            cnt += (mid - i + 1);
            j++;
        }
    }

    while(i <= mid)
    {
        temp.push_back(a[i]);
        i++;
    }

    while(j <= r)
    {
        temp.push_back(a[j]);
        j++;
    }

    for(int k = 0; k < temp.size(); k++)
        a[l + k] = temp[k];

    return cnt;
}

int main()
{
    fast_io;

    int n;
    cin >> n;

    vector<ll> a(n);

    for(int i = 0; i < n; i++)
        cin >> a[i];

    ll ans = mergeSort(a, 0, n - 1);

    cout << "Inversion Count: " << ans << nl;

    return 0;
}
