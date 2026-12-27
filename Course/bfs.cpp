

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
void bfs(int source){
    visit[source]=1;
    ans.push_back(source);
    queue<int> st;
    st.push(source);
    while(!st.empty()){
        int cur = st.front();
        st.pop();
        for(auto ele : graph[cur]){
            if(!visit[ele.first]){
                st.push(ele.first);
                ans.push_back(ele.first);
                visit[ele.first]= 1;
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
        if(!visit[i])bfs(i);
    }
    for (auto ele :ans)cout<< ele<<" ";
    

    return 0;
}