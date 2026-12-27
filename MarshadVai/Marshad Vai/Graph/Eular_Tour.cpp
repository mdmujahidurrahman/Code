#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

const int N = 2e5 + 10;

bitset<N> visited;
vector<int> v[N];
map<ll, vector<ll>> eular;

ll cnt = 0;

void dfs(int root)
{
    cnt++;
    eular[root].push_back(cnt);

    visited[root] = 1;

    for (auto u : v[root])
    {
        if (!visited[u])
        {

            dfs(u);
        }
    }
    eular[root].push_back(cnt);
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
    int q;
    while (q--)
    {
        int x, y;
        cin >> x >> y;

        if (eular[x][0] <= eular[y][0] && eular[x][1] >= eular[y][1])
        {
            cout << "X is parent\n";
        }

        else if (eular[y][0] <= eular[x][0] && eular[y][1] >= eular[x][1])
        {
            cout << "Y is parent\n";
        }

        else
        {
            cout << "Not Connected\n";
        }
    }

    return 0;
}