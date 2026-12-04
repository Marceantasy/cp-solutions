// 104857B - Queue Sorting
// https://codeforces.com/gym/104857/problem/B
// Accepted: https://codeforces.com/gym/104857/submission/289721751

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 505, M = 998244353;
ll dp[mxN][mxN];

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n+1);
    a[0] = 0;
    rep(i, n){
        cin >> a[i+1];
        a[i+1] += a[i];
    }
    dp[0][0] = 1;
    for(int i = 1; i<=a[n]; ++i){
        for(int j = 1; j<=n; ++j){
            for(int k = a[j-1]+1; k<=a[j]; ++k){
                if(k >= i){
                    dp[i][k] = dp[i-1][k] + dp[i-1][k-1];
                    dp[i][k] %= M;
                }
            }
            if(a[j-1]+1 >= i){
                for(int k = 0; k<a[j-1]; ++k){
                    dp[i][a[j-1]+1] += dp[i-1][k];
                    dp[i][a[j-1]+1] %= M;
                }
            }
        }
    }
    cout << dp[a[n]][a[n]] << "\n";
}
 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
