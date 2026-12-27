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

    long long a, b, c;
    cin >> a >> b >> c;

    long long D = b * b - 4 * a * c;

    if (D < 0) {
        cout << "No roots\n";
    }
    else if (D == 0) {
        long long x = -b / (2 * a);
        cout << "One root: " << x << nl;
    }
    else {
        long long sq = sqrt(D);

        long long x1 = (-b - sq) / (2 * a);
        long long x2 = (-b + sq) / (2 * a);

        if (x1 > x2) swap(x1, x2);

        cout << "Two roots: " << x1 << ' ' << x2 << nl;
    }
    return 0;
}