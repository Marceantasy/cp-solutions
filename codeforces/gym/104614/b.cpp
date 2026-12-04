// 104614B - A Musical Question
// https://codeforces.com/gym/104614/problem/B
// Accepted: https://codeforces.com/gym/104614/submission/248011951

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1005, M = 1e9+7;
bool dp[2][mxN][mxN];
int c, n, a[mxN];

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> c >> n;
    rep(i,n) cin >> a[i+1];
    memset(dp, 0, sizeof(dp));
    dp[0][0][0] = 1;
    for(int i = 1; i<=n; ++i){
        rep(v1, c+1){
            rep(v2, c+1){
                dp[1][v1][v2] = dp[0][v1][v2];
                if(a[i] <= v1){
                    dp[1][v1][v2] |= dp[0][v1-a[i]][v2];
                }
                if(a[i] <= v2){
                    dp[1][v1][v2] |= dp[0][v1][v2-a[i]];
                }
            }
        }
        rep(v1, c+1){
            rep(v2, c+1){
                dp[0][v1][v2] = dp[1][v1][v2];
            }
        }
    }
    ar<int, 4> ans = {0, 10000, 0, 0};
    rep(v1, c+1){
        rep(v2, c+1){
            if(dp[0][v1][v2]){
                ans = max(ans, {v1+v2, -abs(v1-v2), v1, v2});
            }
        }
    }
    cout << max(ans[2], ans[3]) << " " << min(ans[2], ans[3]) << "\n";
}
