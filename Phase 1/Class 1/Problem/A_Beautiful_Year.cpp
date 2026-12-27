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

bool dis(vector<int> &array)
{
    for(int i=0;i<array.size();i++)
    {
        for(int k=i+1;k<array.size();k++)
        {
            if(array[i]==array[k])
            {
                return 0;
            }
        }
    }
    return 1;

}
int main()
{
    int y;
    cin>>y;
    while(1)
    {
        y++;
        int k=y;
        vector <int> array;
        while(k)
        {
            int m=k%10;
            array.push_back(m);
            k=k/10;


        }
        if(dis(array))
        {
            cout<<y;
            return 0;
        }

    }
}