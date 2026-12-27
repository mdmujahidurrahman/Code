// adjacency list

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {

    int n,m;
    cin>>n>>m;

    vector<vector<int>>v(n);
    for (int i = 0; i < m; i++)
    {
        int x,y;
        cin>>x>>y;
        v[x].push_back(y);
        v[y].push_back(x);
    }
    
    for (int i = 0; i < n; i++)
    {
        cout<<i<<" : ";
        for(auto u : v[i]){
            cout<<u<<" ";
        }
        cout<<endl;
    }
    int q;
    cin>>q;
    while(q--){
        int a,b;
        cin>>a>>b;
        int cnt = 0;
        for(auto u : v[a]){
            if(u == b){
                cnt = 1;
                break;
            }
        }
        if(cnt) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}

