/*
BISMILLAH HIR RAHMAN NIR RAHIM
Md Mujahidur Rahman
Department of CSE
Netrokona University, Bangladesh
*/
#include <bits/stdc++.h>
using namespace std;

#define fast_io                  \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
#define ll long long
#define nl '\n'
#define gcd __gcd

int main()
{
    fast_io;

    int n, m;
    cin >> n >> m;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    while (m--)
    {
        int ele;
        cin >> ele;
        int ind = -1, low = 0, high = n - 1;

        while (low <= high)
        {
            int mid = low + ((high - low) / 2);
            if (arr[mid] == ele)
            {
                ind = mid;
                break;
            }
            else if (arr[mid] > ele)
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        if (ind >= 0)
        {
            cout << "YES" << nl;
        }
        else
        {
            cout << "NO" << nl;
        }
    }

    return 0;
}