// 1526A - Mean Inequality
// https://codeforces.com/contest/1526/problem/A
// Accepted: https://codeforces.com/contest/1526/submission/117643292

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        deque<int> a(2*n);
        for (int i = 0; i < 2*n; i++) {
            cin >> a[i];
        }
        sort(a.begin(), a.end());

        int o[2*n];
        for (int i = 0; i < 2*n; i += 1) {
            if (i % 2 == 1) {
                o[i] = a.front(); a.pop_front();
            } else {
                o[i] = a.back(); a.pop_back();
            }
        }

        for (int x : o) {
            cout << x << " ";
        }
        cout << endl;
    }
    return 0;
}
