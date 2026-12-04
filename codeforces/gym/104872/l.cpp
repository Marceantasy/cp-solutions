// 104872L - Count the Christmas Trees
// https://codeforces.com/gym/104872/problem/L
// Accepted: https://codeforces.com/gym/104872/submission/248701429

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 5e3+5, M = 1e9+7;
ll dp[mxN][mxN], ans[mxN];

void solve(){
    int n;    
    cin >> n;
    memset(dp, 0, sizeof(dp));
    rep(i, mxN){
        dp[0][i] = 1;
    }
    ans[1] = 1;
    for(int j = 1; j<mxN; ++j){
        for(int i = 1; i<mxN; ++i){
            dp[i][j] += dp[i][j-1];
            dp[i][j] += dp[i-1][j-1];
            if(i>=2){
                dp[i][j] += dp[i-2][j-1];
            }
            dp[i][j] %= M;
        }
    }
    for(int i = 2; i<=n; ++i){
        ans[i] = ans[i-1]*dp[i][i-1];
        ans[i] %= M; 
    }
    cout << ans[n] << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    while(t--){
        solve();
    }
}
