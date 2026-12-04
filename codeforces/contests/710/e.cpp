// 710E - Generate a String
// https://codeforces.com/contest/710/problem/E
// Accepted: https://codeforces.com/contest/710/submission/318665100

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e7+5, M = 1e9+7;
ll dp[mxN];

void solve(){   

    ll n, x, y;
    cin >> n >> x >> y;
    dp[0] = 0;
    for(int i = 1; i<=n; ++i){
        dp[i] = dp[i-1] + x;
        if(i%2 == 0){
            dp[i] = min(dp[i], dp[i/2] + y);
        }else if(i%2 == 1 && i != 1){
            dp[i] = min(dp[i], dp[(i+1)/2] + x + y);
        }
    }
    cout << dp[n] << "\n";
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
