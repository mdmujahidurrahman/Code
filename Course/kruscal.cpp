
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'

struct DSU {
    vector<int> par, sz;

    DSU(int n) {
        par.resize(n + 1);
        sz.assign(n + 1, 1);

        for(int i = 1; i <= n; i++) {
            par[i] = i;
        }
    }

    int find(int x) {
        if(par[x] == x) return x;
        return par[x] = find(par[x]);
    }

    bool unite(int a, int b) {
        a = find(a);
        b = find(b);

        if(a == b) return false;

        if(sz[a] < sz[b]) swap(a, b);

        par[b] = a;
        sz[a] += sz[b];

        return true;
    }
};

void kruskal() {
    int n, m;
    cin >> n >> m;

    vector<tuple<ll, int, int>> edges;

    for(int i = 0; i < m; i++) {
        int u, v;
        ll w;
        cin >> u >> v >> w;

        edges.push_back({w, u, v});
    }

    sort(edges.begin(), edges.end());

    DSU dsu(n);

    ll cost = 0;
    int cnt = 0;

    vector<tuple<int, int, ll>> mst;

    for(auto [w, u, v] : edges) {
        if(dsu.unite(u, v)) {
            cost += w;
            cnt++;

            mst.push_back({u, v, w});

            if(cnt == n - 1) break;
        }
    }

    if(cnt != n - 1) {
        cout << "MST not possible" << nl;
        return;
    }

    cout << "Minimum Cost = " << cost << nl;

    cout << "MST Edges:" << nl;

    for(auto [u, v, w] : mst) {
        cout << u << " - " << v << " : " << w << nl;
    }
}

int main() {
    fast_io;

    kruskal();

    return 0;
}
