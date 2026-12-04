// 1187E - Tree Painting
// https://codeforces.com/contest/1187/problem/E
// Accepted: https://codeforces.com/contest/1187/submission/306603848

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 
ll n, dp[mxN], sz[mxN], ans = 0;
vector<int> adj[mxN];

void dfs0(int u = 0, int p = -1){
    sz[u] = 1;
    for(int v : adj[u]){
        if(v == p) continue;
        dfs0(v, u);
        sz[u] += sz[v];
    }
}

void dfs1(int u = 0, int p = -1){
    dp[u] = sz[u];
    for(int v : adj[u]){
        if(v == p) continue;
        dfs1(v, u);
        dp[u] += dp[v];
    }
}

void dfs2(int u = 0, int p = -1){
    ans = max(ans, dp[u]);
    for(int v : adj[u]){
        if(v == p) continue;
        dp[u] -= dp[v];
        dp[u] -= sz[v];
        sz[u] -= sz[v];
        sz[v] += sz[u];
        dp[v] += sz[u];
        dp[v] += dp[u];
        
        dfs2(v, u);

        dp[v] -= dp[u];
        dp[v] -= sz[u];
        sz[v] -= sz[u];
        sz[u] += sz[v];
        dp[u] += sz[v];
        dp[u] += dp[v];
    }
}

void solve(){
    cin >> n;
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs0();
    dfs1();
    dfs2();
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
