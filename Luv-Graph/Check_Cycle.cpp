#include<bits/stdc++.h>
using namespace std;
const int N = 1e3 + 10;
vector<int>graph[N];
bool vis[N];
bool DFS(int vertex,int  parent){
    /*
        Take action on vertex after entering the vertex
    */
    vis[vertex]=1;
    bool exits=0;
    for(int child : graph[vertex]){
        if(vis[child] && child == parent) continue;
        if(vis[child]) return 1;
        /*
            Take action on child  befor entering the child node
        */
        exits |= DFS(child,vertex);
        /*
            Take action on child after exitinf chile node
        */
    }
    /*
        Take action on vertex before exiting the vertex
    */
   return exits;
}

int main(){
    int n , m;
    cin >> n >> m;
    for(int i=0;i<m;i++){
        int v1,v2;
        cin>> v1 >> v2;
        graph[v1].push_back(v2);
        graph[v2].push_back(v1);

    }
     bool present=0;
     for(int i=1;i<=n;i++){
        if(vis[i])continue;
        if(DFS(i,0)){
            present=1;
            break;
        }
     }
     cout<<present<<endl;
}