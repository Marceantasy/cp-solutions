// 2073J - Gathering Sharks
// https://codeforces.com/contest/2073/problem/J
// Accepted: https://codeforces.com/contest/2073/submission/365276290

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 505, M = 998244353;
int n, dp[mxN][mxN], idx[mxN];

void solve(){
    cin >> n;
    memset(dp, 0x3f, sizeof(dp));
    vector<int> a(n);
    rep(i, n){
        cin >> a[i], --a[i];
        dp[i][i] = 0;
        idx[a[i]] = i;
    }
    for(int len = 1; len<n; ++len){
        for(int i = 0, j = len; j<n; ++i, ++j){
            for(int k = i; k<j; ++k){
                dp[i][j] = min(dp[i][j], dp[i][k]+dp[k+1][j] + abs(idx[k+1] - idx[i]));
            }
        }
    }
    cout << dp[0][n-1] << "\n";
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
