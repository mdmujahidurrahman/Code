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

int main()
{
    fast_io;

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        vector<ll> a(n);

        for (int i = 0; i < n; i++)
            cin >> a[i];
        if(n%2){
            cout<<"Mike"<<nl;
        }
        else{
            int minele= *min_element(a.begin(),a.end());
            for(int i=0;i<n;i++){
                if(a[i]==minele){
                    if(i%2==0){
                        cout<<"Joe"<<nl;
                    }
                    else cout<<"Mike"<<nl;
                    break;
                }
            }
        }
        
    }

    return 0;
}