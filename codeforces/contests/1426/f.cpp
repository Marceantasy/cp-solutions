// 1426F - Number of Subsequences
// https://codeforces.com/contest/1426/problem/F
// Accepted: https://codeforces.com/contest/1426/submission/317524845

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
ll dp[4];

void solve(){
    dp[0] = 1;
    int n;
    string s;
    cin >> n >> s;
    rep(i, n){
        if(s[i] == '?'){
            for(int j = 3; j>0; --j){
                dp[j] = (3*dp[j] + dp[j-1]) % M;
            }
            dp[0] = 3*dp[0] % M;
        }else{
            int c = s[i]-'a'+1;
            dp[c] += dp[c-1];
            dp[c] %= M;
        }
    }
    cout << dp[3] << "\n";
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
