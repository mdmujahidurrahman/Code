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

    string t, p;

    cin >> t;
    cin >> p;

    int n = t.size();

    vector<int> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        a[i]--;
    }

    int low = 0;
    int high = n - 1;

    while (low <= high)
    {
        int mid = (low + high) / 2;

        vector<bool> deleted(n, false);

        // Delete first mid + 1 characters
        for (int i = 0; i <= mid; i++)
        {
            deleted[a[i]] = true;
        }

        int j = 0;

        // Check whether p is still a subsequence
        for (int i = 0; i < n; i++)
        {
            if (deleted[i])
                continue;

            if (j < p.size() && t[i] == p[j])
            {
                j++;
            }
        }

        if (j == p.size())
        {
            // p can still be formed
            low = mid + 1;
        }
        else
        {
            // Too many characters deleted
            high = mid - 1;
        }
    }

    cout << low << nl;

    return 0;
}