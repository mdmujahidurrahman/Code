#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    unordered_map<long long, int> freq;
    vector<long long> order;

    long long x;

    while (cin >> x) {
        if (freq[x] == 0)
            order.push_back(x);

        freq[x]++;
    }

    for (long long num : order) {
        cout << num << ' ' << freq[num] << '\n';
    }

    return 0;
}