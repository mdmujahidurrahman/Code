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

int main() {
    fast_io;

     int n;
    cin >> n;
    
    vector<int> prime_count(n + 1, 0);
    
    for (int i = 2; i <= n; i++) {
        if (prime_count[i] == 0) { 
            for (int j = i; j <= n; j += i) {
                prime_count[j]++;
            }
        }
    }
    
    int count = 0;
    for (int i = 2; i <= n; i++) {
        if (prime_count[i] == 2) count++;
    }
    
    cout << count << endl;
    return 0;
}