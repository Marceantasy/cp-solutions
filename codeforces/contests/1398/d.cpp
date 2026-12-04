// 1398D - Colored Rectangles
// https://codeforces.com/contest/1398/problem/D
// Accepted: https://codeforces.com/contest/1398/submission/304773866

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define pb push_back

const int mxN = 2e2+5, M = 1e9+7; 
ll dp[mxN][mxN][mxN], a[3][mxN];

void solve(){
    vector<int> n(3);
    rep(i, 3) cin >> n[i];
    rep(i, 3){
        rep(j, n[i]){
            cin >> a[i][j+1];
        }
        sort(a[i]+1, a[i]+1+n[i]);
    }
    memset(dp, 0, sizeof(0));
    rep(i, n[0]+1){
        rep(j, n[1]+1){
            rep(k, n[2]+1){
                if(i && j){
                    dp[i][j][k] = max(dp[i][j][k], dp[i-1][j-1][k] + a[0][i] * a[1][j]);
                }
                if(i && k){
                    dp[i][j][k] = max(dp[i][j][k], dp[i-1][j][k-1] + a[0][i] * a[2][k]);
                }
                if(j && k){
                    dp[i][j][k] = max(dp[i][j][k], dp[i][j-1][k-1] + a[1][j] * a[2][k]);
                }
            }
        }
    }
    cout << dp[n[0]][n[1]][n[2]];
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
