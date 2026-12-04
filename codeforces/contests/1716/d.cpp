// 1716D - Chip Move
// https://codeforces.com/contest/1716/problem/D
// Accepted: https://codeforces.com/contest/1716/submission/317524137

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353;
ll dp[2][mxN];
ll ans[mxN];

void solve(){
    int n, k;
    cin >> n >> k;
    dp[(k+1)%2][0] = 1;
    for(int i = k; ; ++i){
        ll l = (k+i) * (i-k+1)/2;
        if(l > n) break;
        for(int j = 0; j<=n; ++j){
            dp[i%2][j] = 0;
        }
        for(int j = l; j<=n; ++j){
            dp[i%2][j] = (dp[i%2][j-i] + dp[(i%2)^1][j-i]) % M;
        }
        for(int j = l; j<=n; ++j){
            ans[j] += dp[i%2][j];
            ans[j] %= M;
        }
    }
    for(int i = 1; i<=n; ++i){
        cout << ans[i] << " ";
    }
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
