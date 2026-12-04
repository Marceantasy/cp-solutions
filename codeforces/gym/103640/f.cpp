// 103640F - Fields Division
// https://codeforces.com/gym/103640/problem/F
// Accepted: https://codeforces.com/gym/103640/submission/319156262

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;
bool vis[mxN];
vector<int> adj[mxN];

void dfs(int u){
    vis[u] = true;
    for(int v : adj[u]){
        if(!vis[v]) dfs(v);
    }
}

void solve(){    
    int n, m;
    cin >> n >> m;
    rep(i, m){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    memset(vis, 0, sizeof(vis));
    vis[n-1] = 1;
    dfs(n-2);
    vis[n-1] = 0;
    rep(i, n){
        cout << (vis[i] ? "B" : "A");
    }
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
