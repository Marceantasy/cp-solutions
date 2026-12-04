// 1721B - Deadly Laser
// https://codeforces.com/contest/1721/problem/B
// Accepted: https://codeforces.com/contest/1721/submission/170021047

#include <bits/stdc++.h>

using namespace std;

int main(int argc, char *argv[]) {
    int t;
    cin >> t;
    while (t--) {
        int n, m, sx, sy, d;
        cin >> n >> m >> sx >> sy >> d;

        if ((abs(sx - n) <= d && d >= sx-1)
            || (abs(sy - m) <= d && d >= sy-1)
            || ( d>= sy-1 && d >= sx-1)
            || ( d >= abs(sx-n) && d >= abs(sy - m))
            || (abs(sx - n) + abs(sy - m) <= d)) cout << -1 << endl;
        else cout << n + m - 2 << endl;
    }

    return 0;
}
