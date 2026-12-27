/*
BISMILLAH HIR RAHMAN NIR RAHIM
Md Mujahidur Rahman
Department of CSE
Netrokona University, Bangladesh
*/
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'
#define gcd __gcd
const int N = 55;
bitset<N>visit;
vector<vector<int>>g(N);
stack<int>st;
int n,m,a,b,c;
void dfs(int node){
    if(visit[node]){
        return ;
    }
    st.push(node);
    while(st.size()){
        for(auto ele :g[node]){
        dfs(ele);
    }
    }

    

}

int main() {
    fast_io;

    int t;
   
   int x,y;
   cin>>n>>m>>a>>b>>c;
   while(m--){
    cin>>x>>y;
    g[x].push_back(y);
   }

    return 0;
}