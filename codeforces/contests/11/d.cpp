// 11D - A Simple Task
// https://codeforces.com/contest/11/problem/D
// Accepted: https://codeforces.com/contest/11/submission/318576702

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;
ll n, m, dp[20][1<<20], adj[20][20];

void solve(){   
    cin >> n >> m;
    memset(adj, 0, sizeof(adj));
    memset(dp, 0, sizeof(dp));
    rep(i, m){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a][b] = adj[b][a] = 1;
    }
    rep(i, n) dp[i][1<<i] = 1;
    ll ans = 0;
    for(int mask = 0; mask<(1<<n); ++mask){
        rep(i, n){
            if(dp[i][mask] == 0) continue;
            rep(j, n){
                if(adj[i][j] == 0) continue;
                if(j < __builtin_ctz(mask)) continue;
                if(j == __builtin_ctz(mask)) ans += dp[i][mask];
                else if(!(mask & (1<<j))) dp[j][mask | (1<<j)] += dp[i][mask];
            }
        }
    }
    cout << (ans-m)/2 << "\n";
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
