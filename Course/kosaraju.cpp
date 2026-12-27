
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'

vector<vector<int>> adj, rev;
vector<int> vis, order;

void dfs1(int u)
{
    vis[u] = 1;

    for(auto v : adj[u])
    {
        if(!vis[v])
            dfs1(v);
    }

    order.push_back(u);
}

void dfs2(int u)
{
    vis[u] = 1;

    cout << u << " ";

    for(auto v : rev[u])
    {
        if(!vis[v])
            dfs2(v);
    }
}

int main()
{
    fast_io;

    int n, m;
    cin >> n >> m;

    adj.resize(n + 1);
    rev.resize(n + 1);
    vis.assign(n + 1, 0);

    for(int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        rev[v].push_back(u);
    }

    // First DFS
    for(int i = 1; i <= n; i++)
    {
        if(!vis[i])
            dfs1(i);
    }

    // Reverse finishing order
    reverse(order.begin(), order.end());

    // Second DFS
    vis.assign(n + 1, 0);

    int cnt = 0;

    for(auto u : order)
    {
        if(!vis[u])
        {
            cnt++;

            cout << "SCC " << cnt << ": ";
            dfs2(u);
            cout << nl;
        }
    }

    cout << "Total SCC: " << cnt << nl;

    return 0;
}
