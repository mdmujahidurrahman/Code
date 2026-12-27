
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'
#define gcd __gcd
const int N = 1e5+10;
const int inf = 1e9 +10;
int visit[N];
 vector<pair<int,int>> graph[N];
vector<int> dis(N,inf);
void dujkstra(int source){
    set<pair<int,int>>st;
    st.insert({0,source});
    dis[source]=0;
    while(st.size()>0){
        auto node = *st.begin();
        int v = node.second;
        int d = node.first;
        st.erase(st.begin());
        if(visit[v])continue;
        visit[v]=1;
        for(auto child: graph[v]){
            int child_v = child.second;
            int child_wt= child.first;
            if(dis[v]+child_wt < dis[child_v]){
                dis[child_v] = dis[v]+ child_wt;
                st.insert({dis[child_v],child_v});

            }
        }
    }
}

int main()
{
    fast_io;

    int n , m;
    cin >> n >> m;
    int v1  , v2 , weight;
   

    while(m--){
        cin >> v1 >> v2 >> weight;
        graph[v1].push_back({v2,weight});
        graph[v2].push_back({v1,weight});


    }
    for(int i=1;i<=n;i++){
        if(!visit[i])dfs(i);
    }
    for (auto ele :ans)cout<< ele<<" ";
    

    return 0;
}