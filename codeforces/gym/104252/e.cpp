// 104252E - Empty Squares
// https://codeforces.com/gym/104252/problem/E
// Accepted: https://codeforces.com/gym/104252/submission/397393788

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for (int i = 0; i< (int)n; ++i)

const int mxN = 1e3+5, M = 1e9+7;
int dp[mxN][mxN];

void solve(){
    int n, k, e;
    cin >> n >> k >> e;
    int l = e;
    int r = n-e-k;
    memset(dp, 0, sizeof(dp));
    dp[l][r] = 1;
    for(int p = 1; p<=n; ++p){
        if(p == k) continue;
        for(int i = 0; i<=l; ++i){
            for(int j = 0; j<=r; ++j){
                if(i+p <= l) dp[i][j] |= dp[i+p][j];
                if(j+p <= r) dp[i][j] |= dp[i][j+p];
            }
        }
    }
    int ans = 1e9;
    rep(i, l+1){
        rep(j, r+1){
            if(dp[i][j]) ans = min(ans, i+j); 
        }
    }
    cout << ans << "\n";
}

signed main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    //cin >> T;
    while(T--){
        solve();
    }
}
