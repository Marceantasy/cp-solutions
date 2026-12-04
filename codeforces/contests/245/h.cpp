// 245H - Queries for Number of Palindromes
// https://codeforces.com/contest/245/problem/H
// Accepted: https://codeforces.com/contest/245/submission/304868226

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e3+5, M = 1e9+7; 
int dp[mxN][mxN], ok[mxN][mxN];

void solve(){
    string s;
    int q;
    cin >> s >> q;
    int n = s.size();
    memset(dp, 0, sizeof(dp));
    memset(ok, 0, sizeof(ok));
    rep(i, n){
        dp[i][i] = 1;
        ok[i][i] = 1;
    }
    for(int len = 1; len<n; ++len){
        for(int i = 0, j = len; j<n; ++i, ++j){
            if(len == 1) ok[i][j] = (s[i] == s[j]);
            else ok[i][j] = (ok[i+1][j-1] && (s[i] == s[j]));
            if(len == 1){
                dp[i][j] = dp[i][i] + dp[j][j];
            }else{
                dp[i][j] = dp[i+1][j] + dp[i][j-1] - dp[i+1][j-1];
            }
            dp[i][j] += ok[i][j];
        }
    }
    while(q--){
        int l, r;
        cin >> l >> r, --l, --r;
        cout << dp[l][r] << "\n";
    }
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
