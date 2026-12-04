// 2B - The least round way
// https://codeforces.com/contest/2/problem/B
// Accepted: https://codeforces.com/contest/2/submission/305058987

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e3+5, M = 1e9+7; 
int dp[mxN][mxN][2], ff[mxN][mxN];

void solve(){
    int n;
    cin >> n;
    memset(dp, 0, sizeof(dp));
    memset(ff, 0, sizeof(ff));
    for(int i = 2; i<=n; ++i){
        rep(x, 2){
            dp[i][0][x] = dp[0][i][x] = 1e9;
        }
    }
    for(int i = 1; i<=n; ++i){
        for(int j = 1; j<=n; ++j){
            int x;
            cin >> x;
            while(x && !(x%2)){
                x /= 2;
                dp[i][j][0]++;
            }
            while(x && !(x%5)){
                x /= 5;
                dp[i][j][1]++;
            }
            rep(_, 2) dp[i][j][_] += min(dp[i-1][j][_], dp[i][j-1][_]);
            ff[i][j] = ff[i-1][j] || ff[i][j-1];
            if(!x) ff[i][j] = 1;
            if(ff[i][j]){
                rep(_, 2) dp[i][j][_] = min(dp[i][j][_], 1);
            }
        }   
    }
    int i = n, j = n, k = (dp[i][j][0] > dp[i][j][1]);
    cout << dp[n][n][k] << "\n";
    string ans = "";
    while(i != 1 || j != 1){
        if(dp[i-1][j][k] < dp[i][j-1][k]){
            ans += 'D';
            i--;
        }else{
            ans += 'R';
            j--;
        }
    }
    reverse(ans.begin(), ans.end());
    cout << ans << "\n";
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
