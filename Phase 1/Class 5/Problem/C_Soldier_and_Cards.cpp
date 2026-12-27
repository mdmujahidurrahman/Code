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
const int Max = 1e5+10; 

int main() {
    fast_io;
    int n;
    cin>>n;
    int k,ele;
    cin>>k;
    deque<int>a,b;
    while(k--){
        cin>>ele;
        a.push_back(ele);

    }
    cin>>k;
    while(k--){
        cin>>ele;
        b.push_back(ele);
    }
    int fight = 0 , Won = -1  ;
    while(fight<Max){
        if(a.empty()){
            Won=2;
            break;
        }
        if(b.empty()){
            Won =1;
            break;
        }
        int aTop=a[0],bTop=b[0];
        a.pop_front();
        b.pop_front();
        if(aTop>bTop){
            a.push_back(bTop);
            a.push_back(aTop);
        }
        else{
            b.push_back(aTop);
            b.push_back(bTop);
        }
        fight++;
    } 
    if(Won==-1){
        cout<<-1<<nl;
    }
    else{
        cout<<fight<<" "<<Won<<nl;
    }

    return 0;
}