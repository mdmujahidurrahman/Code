#include <bits/stdc++.h>
using namespace std;

int main() {
    int nodenumber, edgeNumber;
    cin >> nodenumber >> edgeNumber;

    vector<vector<int>> graph(nodenumber + 1);

    for (int i = 0; i < edgeNumber; i++) {
        int a, b;
        cin >> a >> b;

        graph[a].push_back(b);
        graph[b].push_back(a); // undirected
    }

    for (int i = 1; i <= nodenumber; i++) {
        cout << i << " -> ";
        for (int node : graph[i]) {
            cout << node << " ";
        }
        cout << "\n";
    }
}