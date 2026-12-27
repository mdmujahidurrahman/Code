#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long N;
    cin >> N;

    unordered_map<long long, long long> freq;

    for (int i = 0; i < N; i++) {
        long long x;
        cin >> x;
        freq[x]++;
    }

    long long ans = N * (N - 1) / 2;

    for (auto ele : freq) {
        ans -= ele.second * (ele.second - 1) / 2;
    }

    cout << ans << '\n';

    return 0;
}