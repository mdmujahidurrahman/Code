#include<bits/stdc++.h>
using namespace std;
int main(){
    bitset<32>a;
    a[10]=1;
    a.set();
    for(int i=0;i<32;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    a.reset();
    for(int i=0;i<32;i++){
        cout<<a[i]<<" ";
    }
    a.flip();
    for(int i=0;i<32;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    a._Find_next(10);
    
}