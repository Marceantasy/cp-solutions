// 10D - LCIS
// https://codeforces.com/contest/10/problem/D
// Accepted: https://codeforces.com/contest/10/submission/347189160

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 505, M = 998244353;
ll dp[mxN][mxN], a[mxN], b[mxN], len[mxN], ans[mxN];

void solve(){
    int n;
    cin >> n;
    rep(i, n) cin >> a[i+1];
    int m;
    cin >> m;
    rep(i, m) cin >> b[i+1];
    memset(dp, 0, sizeof(dp));
    for(int i = 1; i<=n; ++i){
        for(int j = 1; j<=m; ++j){
            dp[i][j] = dp[i-1][j];
            if(a[i] == b[j]){
                dp[i][j] = 1;
                for(int k = 1; k<j; ++k){
                    if(dp[i][j] < dp[i-1][k]+1 && b[k] < b[j]){
                        dp[i][j] = dp[i-1][k] + 1;
                        len[j] = k;
                    }
                }
            }
        }
    }
    ll mx = 0;
    int idx = 0;
    for(int j = 1; j<=m; ++j){
        if(dp[n][j] > mx){
            mx = dp[n][j];
            idx = j;
        }
    }
    cout << mx << "\n";
    for(int i = 1; i<=mx; ++i){
        ans[i] = b[idx];
        idx = len[idx];
    }
    for(int i = mx; i>=1; --i){
        cout << ans[i] << " ";
    }
    cout << "\n";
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
