#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

const int N = 2e5 + 10;

bitset<N> visited;
vector<int> v[N];

int cnt = 0, Maxcnt = 0, Depthest_Node = 1;

void dfs(int root)
{
    if (cnt > Maxcnt)
    {
        Maxcnt = cnt;
        Depthest_Node = root;
    }

    visited[root] = 1;

    for (auto u : v[root])
    {
        if (!visited[u])
        {
            cnt++;
            dfs(u);
            cnt--;
        }
    }
}

int main()
{
    int n;
    cin >> n;

    for (int i = 1; i < n; i++)
    {
        int x, y;
        cin >> x >> y;
        v[x].push_back(y);
        v[y].push_back(x);
    }

    dfs(1);

    visited.reset();
    cnt = 0;
    Maxcnt = 0;

    dfs(Depthest_Node);

    cout << Maxcnt << endl;

    return 0;
}