// 1132F - Clear the String
// https://codeforces.com/contest/1132/problem/F
// Accepted: https://codeforces.com/contest/1132/submission/306026289

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e2+5, M = 1e9+7; 
int dp[mxN][mxN], le[mxN], ri[mxN];

void solve(){
    int n;
    string s;
    cin >> n >> s;
    memset(dp, 0x3f, sizeof(dp));
    for(int i = 0; i<n; ++i){
        dp[i][i] = 1;
    }
    for(int i = 0; i<n-1; ++i){
        dp[i][i+1] = (s[i] == s[i+1] ? 1 : 2);
    }
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<n; ++j){
            if(j < i) dp[i][j] = 0;
        }
    }
    for(int len = 2; len<n; ++len){
        for(int i = 0, j = len; j<n; ++i, ++j){
            dp[i][j] = 1 + dp[i+1][j];
            for(int k = i+1; k<=j; ++k){
                if(s[i] == s[k]) dp[i][j] = min(dp[i][j], dp[i+1][k-1] + dp[k][j]); 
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
