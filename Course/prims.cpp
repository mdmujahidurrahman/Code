
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'

int main()
{
    fast_io;

    int n, m;
    cin >> n >> m;

    vector<vector<pair<int, ll>>> adj(n + 1);

    for(int i = 0; i < m; i++)
    {
        int u, v;
        ll w;

        cin >> u >> v >> w;

        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    vector<int> vis(n + 1, 0);

    priority_queue<
        pair<ll, int>,
        vector<pair<ll, int>>,
        greater<pair<ll, int>>
    > pq;

    pq.push({0, 1});

    ll mst = 0;
    int cnt = 0;

    while(!pq.empty())
    {
        auto [w, u] = pq.top();
        pq.pop();

        if(vis[u])
            continue;

        vis[u] = 1;
        mst += w;
        cnt++;

        for(auto [v, wt] : adj[u])
        {
            if(!vis[v])
                pq.push({wt, v});
        }
    }

    if(cnt != n)
        cout << "MST not possible" << nl;
    else
        cout << "Minimum Cost: " << mst << nl;

    return 0;
}
