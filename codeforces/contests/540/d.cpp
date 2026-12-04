// 540D - Bad Luck Island
// https://codeforces.com/contest/540/problem/D
// Accepted: https://codeforces.com/contest/540/submission/306943865

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e2+5, M = 1e9+7;
double dp[mxN][mxN][mxN];


void solve(){
    int r, s, p;
    cin >> r >> s >> p;
    rep(i, r+1) rep(j, s+1) rep(k, p+1) dp[i][j][k] = 0.0;
    dp[r][s][p] = 1;
    for(int i = r; i>=0; --i){
        for(int j = s; j>=0; --j){
            for(int k = p; k>=0; --k){
                int tot = i*j + j*k + i*k;
                if(tot == 0) continue;
                int rs = i*j;
                int rp = i*k;
                int sp = j*k;
                if(i) dp[i-1][j][k] += 1.0*rp/tot*dp[i][j][k];
                if(j) dp[i][j-1][k] += 1.0*rs/tot*dp[i][j][k];
                if(k) dp[i][j][k-1] += 1.0*sp/tot*dp[i][j][k];
            }
        }
    }
    double ans1 = 0.0, ans2 = 0.0, ans3 = 0.0;
    for(int i = 1; i<=100; ++i){
        ans1 += dp[i][0][0];
        ans2 += dp[0][i][0];
        ans3 += dp[0][0][i];
    }
    cout << ans1 << " " << ans2 << " " << ans3 << "\n";

}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    cout << fixed << setprecision(12);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
