#include <iostream>
#include <queue>
#include <stack>
#include <string>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int n;
        string type;
        cin >> n >> type;

        queue<int> q;
        stack<int> st;

        while (n--) {
            string cmd;
            cin >> cmd;

            if (cmd == "IN") {
                int x;
                cin >> x;

                if (type == "FIFO")
                    q.push(x);
                else
                    st.push(x);
            }
            else { // OUT
                if (type == "FIFO") {
                    if (q.empty())
                        cout << "None\n";
                    else {
                        cout << q.front() << '\n';
                        q.pop();
                    }
                }
                else { // FILO
                    if (st.empty())
                        cout << "None\n";
                    else {
                        cout << st.top() << '\n';
                        st.pop();
                    }
                }
            }
        }
    }

    return 0;
}