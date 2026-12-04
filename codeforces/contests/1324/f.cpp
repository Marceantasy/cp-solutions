// 1324F - Maximum White Subtree
// https://codeforces.com/contest/1324/problem/F
// Accepted: https://codeforces.com/contest/1324/submission/304786354

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 
int a[mxN], n, dp[mxN], ans[mxN];
vector<int> adj[mxN];

void dfs0(int u, int p = -1){
    dp[u] = a[u];
    for(int v : adj[u]){
        if(v == p) continue;
        dfs0(v, u);
        dp[u] += max(0, dp[v]);

    }
    ans[u] = max(ans[u], dp[u]);
}

void dfs1(int u, int p = -1){
    ans[u] = max(ans[u], dp[u]);
    for(int v : adj[u]){
        if(v == p) continue;
        dp[u] -= max(0, dp[v]);
        dp[v] += max(0, dp[u]);
        ans[v] = max(ans[v], dp[v]);
        dfs1(v, u);
        dp[v] -= max(0, dp[u]);
        dp[u] += max(0, dp[v]);
    }
}

void solve(){
    cin >> n;
    memset(ans, 0xc0, sizeof(ans));
    rep(i, n){
        cin >> a[i];
        if(a[i] == 0) a[i] = -1;
    }
    rep(i, n-1){
        int x, y;
        cin >> x >> y, --x, --y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    dfs0(0);
    dfs1(0);
    for(int i = 0; i<n; ++i){
        cout << ans[i] << " ";
    }
    cout << "\n";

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
