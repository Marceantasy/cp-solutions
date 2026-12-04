// 161D - Distance in Tree
// https://codeforces.com/contest/161/problem/D
// Accepted: https://codeforces.com/contest/161/submission/304769834

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e4+5, mxK = 5e2+5, M = 1e9+7; 
int dp[2][mxN][mxK], n, k;
vector<int> adj[mxN];

void dfs0(int u, int p = -1){
    dp[0][u][0] = 1;
    for(int v : adj[u]){
        if(v == p) continue;
        dfs0(v, u);
        for(int x = 1; x<=k; ++x){
            dp[0][u][x] += dp[0][v][x-1];
        }
    }
}

void dfs1(int u, int p){
    for(int x = 2; x<=k; ++x){
        dp[1][u][x] = dp[0][u][x] + dp[1][p][x-1] - dp[0][u][x-2];
    }
    for(int v : adj[u]){
        if(v == p) continue;
        dfs1(v, u);
    }
}

void solve(){
    cin >> n >> k;
    memset(dp, 0, sizeof(dp));
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs0(0);
    for(int i = 0; i<=k; ++i){
        dp[1][0][i] = dp[0][0][i];
    }
    for(int i = 1; i<n; ++i){
        dp[1][i][1] = dp[0][i][1] + 1;
    }
    
    for(int v : adj[0]){
        dfs1(v, 0);
    }
    ll ans = 0;
    for(int i = 0; i<n; ++i){
        ans += dp[1][i][k];
    }
    ans /= 2;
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
