// 1370E - Binary Subsequence Rotation
// https://codeforces.com/contest/1370/problem/E
// Accepted: https://codeforces.com/contest/1370/submission/347185005

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+10, M = 998244353;


void solve(){
    int n;
    cin >> n;
    string s, t;
    cin >> s >> t;
    int sm = 0, mn = 0, mx = 0;
    rep(i, n){
        int v1 = s[i] - '0';
        int v2 = t[i] - '0';
        sm += v1 - v2;
        mx = max(mx, sm);
        mn = min(sm, mn);
    }
    cout << (sm == 0 ? mx-mn : -1) << "\n";
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;

    // cin >> T;
    while (T--){
        solve();
    }
}
