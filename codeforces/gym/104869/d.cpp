// 104869D - Dark LaTeX vs. Light LaTeX
// https://codeforces.com/gym/104869/problem/D
// Accepted: https://codeforces.com/gym/104869/submission/336939495

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
 
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 5e3+5, M = 1e9+7;
int dp[mxN][mxN], dp2[mxN][mxN], n, m;
ll ans = 0, sum[mxN][mxN];
string s, t;

void calc(){
    memset(dp, 0, sizeof(dp));
    memset(dp2, 0, sizeof(dp2));
    memset(sum, 0, sizeof(sum));

    for(int i = 1; i<=n; ++i){
        for(int j = 1; j<=m; ++j){
            if(s[i] == t[j]) dp[i][j] = dp[i-1][j-1] + 1;
            sum[i][dp[i][j]]++;
        }
        for(int j = n-1; j>=0; --j) sum[i][j] += sum[i][j+1];
        for(int j = 1; j<=n; ++j) sum[i][j] += sum[i][j-1];
    }

    for(int i = n; i>=1; --i){
        for(int j = n; j>=i; --j){
            if(s[i] == s[j]) dp2[i][j] = dp2[i+1][j+1] + 1;
        }
    }

    for(int x = 1; x<=n; ++x){
        for(int y = x+2; y<=n; ++y){
            ans += sum[y-1][y-x-1];
            int f = y-x-1-dp2[x][y];
            if(y-x-1-dp2[x][y] > 0){
                ans -= sum[y-1][f];
            }else{
                ans -= sum[y-1][0];
            }
        }
    }
}

void solve(){
    ans = 0;
    cin >> s >> t;
    n = s.size();
    m = t.size();
    s = " " + s;
    t = " " + t;
    memset(dp, 0, sizeof(dp));
    for(int i = 1; i<=n; ++i){
        for(int j = 1; j<=m; ++j){
            if(s[i] == t[j]){
                dp[i][j] = dp[i-1][j-1] + 1;
                ans += dp[i][j];
            }
        }
    }
    calc();
    swap(n, m); swap(s, t);
    calc();
    cout << ans << "\n";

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
