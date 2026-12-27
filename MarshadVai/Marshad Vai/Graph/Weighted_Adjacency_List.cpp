// weighted adjacency list

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {

    int n,m;
    cin>>n>>m;

    vector<vector<pair<int,int>>>v(n);
    for (int i = 0; i < m; i++)
    {
        int x,y,z;
        cin>>x>>y>>z;
        v[x].push_back({y,z});
        v[y].push_back({x,z});
    }
    
    for (int i = 0; i < n; i++)
    {
        cout<<i<<" : ";
        for(auto u : v[i]){
            cout<<"("<<u.first<<","<<u.second<<") ";
        }
        cout<<endl;
    }
    return 0;
}