// 598E - Chocolate Bar
// https://codeforces.com/contest/598/problem/E
// Accepted: https://codeforces.com/contest/598/submission/318545082

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;
int dp[35][35][55];

void solve(){  
    int n, m, k;
    cin >> n >> m >> k;
    cout << dp[n][m][k] << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    memset(dp, 0x3f, sizeof(dp));
    rep(i, 35){
        rep(j, 35){
            rep(k, 55){
                if(k == 0 || i*j == k) dp[i][j][k] = 0;
                rep(u, k+1){
                    for(int x = 1; x<i; ++x){
                        dp[i][j][k] = min(dp[i][j][k], dp[x][j][u] + dp[i-x][j][k-u] + j*j);
                    }
                    for(int x = 1; x<j; ++x){
                        dp[i][j][k] = min(dp[i][j][k], dp[i][x][u] + dp[i][j-x][k-u] + i*i);
                    }
                }
            }
        }
    }      
    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
