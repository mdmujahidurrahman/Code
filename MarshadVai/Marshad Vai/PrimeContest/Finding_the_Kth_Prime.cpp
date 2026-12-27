/*
BISMILLAH HIR RAHMAN NIR RAHIM
Md Mujahidur Rahman
Department of CSE
Netrokona University, Bangladesh
*/
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define nl '\n'

const int N = 1e8+10;      
bitset<N> visit;           
vector<int> prime;

void sieve() {
    int i = 2;
    for (; i*i < N; i++) {
        if (!visit[i]) {
            prime.push_back(i);
             
                for (int j = i*i; j < N; j += i)
                    visit[j] = 1;
            
        }
    }
    for( ;i<N;i++){
        if(!visit[i]){
            prime.push_back(i);
        }
    }

}

int main() {
    fast_io;
    sieve();

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        cout << prime[n-1] << nl; 
    }
    return 0;
}