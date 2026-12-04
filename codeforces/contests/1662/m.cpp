// 1662M - Bottle Arrangements
// https://codeforces.com/contest/1662/problem/M
// Accepted: https://codeforces.com/contest/1662/submission/155455231

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 32768, M = 1e9+7;

void solve() {
    int n, m; cin >> n >> m;

    int max_w = -1;
    int max_r = -1;
    for (int i = 0; i < m; i++) {
        int r, w; cin >> r >> w;
        max_w = max(max_w, w);
        max_r = max(max_r, r);
    }

    if (max_w + max_r > n) {
        cout << "IMPOSSIBLE" << endl;
        return;
    }

    while (max_r--) {
        cout << "R"; n--;
    }
    while (max_w--) {
        cout << "W"; n--;
    }
    while (n--) {
        cout << "W";
    } 

    cout << endl;
}


int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; cin >> t;
    while (t--) {
        solve();
    }
}
