#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

const int N = 1e6 + 10;
bitset<N> visited;
vector<vector<int>> v(N);

void dfs(int root)
{
    cout << root + 1 << " ";
    for (auto u : v[root])
    {
        if (visited[u] == 0)
        {
            visited[u] = 1;
            dfs(u);
        }
    }
}

void dfs_stack(int root)
{
    stack<int> st;
    st.push(root);
    visited[root] = 1;
    while (!st.empty())
    {
        root = st.top();
        cout << root + 1 << " ";
        st.pop();
        for (auto u : v[root])
        {
            if (visited[u] == 0)
            {
                visited[u] = 1;
                st.push(u);
            }
        }
    }
}

int main()
{

    int n, m;
    cin >> n >> m;

    for (int i = 0; i < m; i++)
    {
        int x, y;
        cin >> x >> y;
        v[x].push_back(y);
        v[y].push_back(x);
    }
    dfs_stack();
    return 0;
}