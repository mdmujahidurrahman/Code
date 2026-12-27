#include <bits/stdc++.h>
using namespace std;

bool check(pair<int,int> a, pair<int,int> b){
    if(a.first != b.first)
        return a.first < b.first;  

    return a.second > b.second;     
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<pair<int,int>> a;

        for (int i = 0; i < n; i++) {
            int x, y;
            cin >> x >> y;
            a.push_back({x, y});
        }

        sort(a.begin(), a.end(), check);

        for(auto p : a){
            cout << p.first << ' ' << p.second << '\n';
        }
    }

    return 0;
}