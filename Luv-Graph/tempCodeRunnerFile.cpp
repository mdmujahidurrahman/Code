#include<bits/stdc++.h>
using namespace std;
const int N = 1e3 + 10;
vector<int>graph[N];
int height[N],depth[N];

void DFS(int vertex ,int parent =0){
    /*
        Take action on vertex after entering the vertex
    */
    
    for(int child : graph[vertex]){
        if(child==parent) continue;
        /*
            Take action on child  befor entering the child node
        */
       depth[child]=depth[vertex]+1;
        DFS(child,vertex);
        /*
            Take action on child after exitinf chile node
        */
       height[vertex]=max(height[child]+1,height[vertex]);
    }
    /*
        Take action on vertex before exiting the vertex
    */
}

int main(){
    int n ;
    cin >> n ;
    for(int i=0;i<n-1;i++){
        int v1,v2;
        cin>> v1 >> v2;
        graph[v1].push_back(v2);
        graph[v2].push_back(v1);

    }
    
    DFS(1);
    for(int i=1;i<=n;i++){
        cout<<depth[i]<<" "<<height[i]<<endl;
    }
}