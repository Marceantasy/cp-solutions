// 1312E - Array Shrinking
// https://codeforces.com/contest/1312/problem/E
// Accepted: https://codeforces.com/contest/1312/submission/308586913

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e2+5, M = 998244353;
int a[mxN], dp[mxN][mxN], f[mxN][mxN];


void solve(){
    int n;
    cin >> n;
    memset(dp, 0x3f, sizeof(dp));
    rep(i, n){
        cin >> a[i];
        dp[i][i] = 1;
        f[i][i] = a[i];
    }
    for(int len = 1; len<n; ++len){
        for(int i = 0, j = len; j<n; ++i, ++j){
            for(int k = i; k<j; ++k){
                dp[i][j] = min(dp[i][j], dp[i][k]+dp[k+1][j]);
                if(dp[i][k] == 1 && dp[i][k] == dp[k+1][j] && f[i][k] == f[k+1][j]){
                    f[i][j] = f[i][k]+1;
                    dp[i][j] = 1;
                }
            }
        }
    }
    cout << dp[0][n-1] << "\n";
}


int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
