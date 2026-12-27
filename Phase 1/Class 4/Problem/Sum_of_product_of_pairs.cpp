#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll MOD = 1000000007;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> A(N);

    ll sum = 0;

    for (int i = 0; i < N; i++) {
        cin >> A[i];
        sum = (sum + A[i]) % MOD;
    }

    ll ans = 0;

    for (int i = 0; i < N; i++) {
        sum = (sum - A[i] + MOD) % MOD;
        ans = (ans + (A[i] % MOD) * sum) % MOD;
    }

    cout << ans << '\n';

    return 0;
}