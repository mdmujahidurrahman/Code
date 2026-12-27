
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    int tc = 1;

    while (cin >> t && t) {

        cout << "Scenario #" << tc++ << "\n";

        unordered_map<int, int> teamOf;

        for (int i = 0; i < t; i++) {
            int n;
            cin >> n;
            while (n--) {
                int x;
                cin >> x;
                teamOf[x] = i;
            }
        }

        vector<queue<int>> teamQ(t);
        queue<int> mainQ;

        string cmd;

        while (cin >> cmd) {

            if (cmd == "STOP")
                break;

            if (cmd == "ENQUEUE") {
                int x;
                cin >> x;

                int team = teamOf[x];

                if (teamQ[team].empty())
                    mainQ.push(team);

                teamQ[team].push(x);
            }
            else { // DEQUEUE

                int team = mainQ.front();

                cout << teamQ[team].front() << "\n";
                teamQ[team].pop();

                if (teamQ[team].empty())
                    mainQ.pop();
            }
        }
        cout<<endl;
       
    }

    return 0;
}