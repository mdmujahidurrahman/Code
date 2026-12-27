#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        deque<int> dq;

        for (int i = n; i >= 1; i--) {
            if (!dq.empty()) {
                dq.push_front(dq.back());
                dq.pop_back();
            }
            dq.push_front(i);
        }

        for (int i = 0; i < n; i++) {
            if (i) cout << " ";
            cout << dq[i];
        }
        cout << '\n';
    }

    return 0;
}