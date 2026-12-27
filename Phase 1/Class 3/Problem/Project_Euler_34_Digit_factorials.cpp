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
    long long N;
    cin >> N;

    vector<long long> fact(10);
    fact[0] = 1;

    for (int i = 1; i <= 9; i++) {
        fact[i] = fact[i - 1] * i;
    }

    long long ans = 0;

    for (long long num = 10; num < N; num++) {
        long long sumFact = 0;

        string s = to_string(num);

        for (char ch : s) {
            sumFact += fact[ch - '0'];
        }

        if (sumFact % num == 0) {
            ans += num;
        }
    }

    cout << ans << nl;

    return 0;
}