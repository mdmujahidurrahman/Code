// adjacency matrix

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {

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
        int x,y;
        cin>>x>>y;
        v[x][y]=1;
        v[y][x]=1;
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
        if(v[a][b]==1) {
            cout<<"YES\n";
        }
        else {
            cout<<"NO\n";
        }
    }
    return 0;
}



