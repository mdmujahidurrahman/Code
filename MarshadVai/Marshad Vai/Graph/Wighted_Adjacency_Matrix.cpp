// weighted adjacency matrix

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin>>n>>m;
    int v[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            v[i][j]=0;
        }
        
    }
    
    for (int i = 0; i < m; i++)
    {
        int x,y,z;
        cin>>x>>y>>z;
        v[x][y]=z;
        v[y][x]=z;
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
    int q;
    cin>>q;
    while(q--) {
        int a,b;
        cin>>a>>b;
        cout<<v[a][b]<<endl;
    }
    return 0;
}