// 1009F - Dominant Indices
// https://codeforces.com/contest/1009/problem/F
// Accepted: https://codeforces.com/contest/1009/submission/308726185

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e6+5, M = 998244353;
int n;
vector<int> adj[mxN];
int depth[mxN], heavy[mxN], ans[mxN];
vector<int> dp[mxN];

void dfs0(int u = 0, int p = -1){
    depth[u] = 1;
    for(int v : adj[u]){
        if(v == p) continue;
        dfs0(v, u);
        if(heavy[u] == -1 || depth[v] > depth[heavy[u]]){
            heavy[u] = v;
        }
    }
    if(heavy[u] != -1) depth[u] = depth[heavy[u]]+1;
}

void dfs1(int u = 0, int p = -1){
    if(heavy[u] != -1){
        dfs1(heavy[u], u);
        swap(dp[heavy[u]], dp[u]);
        ans[u] = ans[heavy[u]]+1;
    }
    dp[u].push_back(1);
    for(int v : adj[u]){
        if(v == p || v == heavy[u]) continue;
        dfs1(v, u);
        for(int j = 1; j<=depth[v]; ++j){
            dp[u][depth[u]-j-1] += dp[v][depth[v]-j];
            if(dp[u][depth[u]-j-1] > dp[u][depth[u]-ans[u]-1] || (dp[u][depth[u]-j-1] == dp[u][depth[u]-ans[u]-1] && j < ans[u])){
                ans[u] = j;
            }
        }
    }
    if(dp[u][depth[u]-ans[u]-1] == 1){
        ans[u] = 0;
    }
}

void solve(){
    cin >> n;
    memset(heavy, -1, sizeof(heavy));
    rep(i, n-1){
        int x, y;
        cin >> x >> y, --x, --y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    dfs0();
    dfs1();
    rep(i, n){
        cout << ans[i] << "\n";
    }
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
