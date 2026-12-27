
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'
#define gcd __gcd
const int N = 1e5+10;
int visit[N];
 vector<pair<int,int>> graph[N];
 vector<int> ans;
void dfs(int source){
    visit[source]=1;
    ans.push_back(source);
    for(auto ele :graph[source]){
        if(!visit[ele.first]) dfs(ele.first);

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