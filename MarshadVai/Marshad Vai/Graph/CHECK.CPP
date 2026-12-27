#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

const int N = 1e6 + 10;
bitset<N> visited;
vector<vector<int>> v(N);

void bfs(int root)
{
    queue<int> st;
    st.push(root);
    visited[root] = 1;

    while (!st.empty())
    {
        root = st.front();
        st.pop();
        cout << root + 1 << ' ';

        for (auto u : v[root])
        {
            if (!visited[u])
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

    bfs(0);

    return 0;
}