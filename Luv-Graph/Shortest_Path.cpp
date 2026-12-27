#include<bits/stdc++.h>
using namespace std;
const int N= 1e5+10;
vector<int> g[N];
int vis[N];
void bfs(int source){
    queue<int>q;
    q.push(source);
    vis[source]=1;
    while(!q.empty()){
        int current=q.front();
        cout<<current<<" ";
        q.pop();
        for(auto ele :g[current]){
            if(!vis[ele]){
                q.push(ele);
                vis[ele]=1;
            }
        }
    }

}

int main(){
    int n , m;
    cin>>n;
    m=n-1;
    while(m--){
        int v1,v2;
        cin>>v1>>v2;
        g[v1].push_back(v2);
        g[v2].push_back(v1);

    }
    bfs(1);
}