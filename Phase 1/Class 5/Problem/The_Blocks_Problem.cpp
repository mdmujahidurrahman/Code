#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> pile;

pair<int,int> find_block(int x)
{
    for(int i=0;i<pile.size();i++)
    {
        for(int j=0;j<pile[i].size();j++)
        {
            if(pile[i][j]==x)
                return {i,j};
        }
    }
    return {-1,-1};
}

void clear_above(int p,int h)
{
    for(int i=h+1;i<pile[p].size();i++)
    {
        int block=pile[p][i];
        pile[block].push_back(block);
    }

    pile[p].resize(h+1);
}

void pile_over(int pa,int ha,int pb)
{
    vector<int> temp;

    for(int i=ha;i<pile[pa].size();i++)
        temp.push_back(pile[pa][i]);

    pile[pa].resize(ha);

    for(int x:temp)
        pile[pb].push_back(x);
}

int main()
{
    int n;
    cin>>n;

    pile.resize(n);

    for(int i=0;i<n;i++)
        pile[i].push_back(i);

    string cmd1,cmd2;

    while(cin>>cmd1)
    {
        if(cmd1=="quit") break;

        int a,b;
        cin>>a>>cmd2>>b;

        auto A=find_block(a);
        auto B=find_block(b);

        if(A.first==B.first) continue;

        if(cmd1=="move")
            clear_above(A.first,A.second);

        if(cmd2=="onto")
            clear_above(B.first,B.second);

        A=find_block(a);
        B=find_block(b);

        pile_over(A.first,A.second,B.first);
    }

    for(int i=0;i<n;i++)
    {
        cout<<i<<":";
        for(int x:pile[i])
            cout<<" "<<x;
        cout<<"\n";
    }

    return 0;
}