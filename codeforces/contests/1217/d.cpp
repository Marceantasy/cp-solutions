// 1217D - Coloring Edges
// https://codeforces.com/contest/1217/problem/D
// Accepted: https://codeforces.com/contest/1217/submission/317528757

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e3+5, M = 1e9+7;
int vis[mxN], act[mxN], ans[mxN];
vector<pair<int, int>> adj[mxN];

void dfs(int u){
    vis[u] = act[u] = true;
    for(pair<int, int> v : adj[u]){
        if(ans[v.second] == -1){
            if(act[v.first]) ans[v.second] = 1;
            else ans[v.second] = 0;
        }
        if(!vis[v.first]){
            dfs(v.first);
        }
    }

    act[u] = false;
}

void solve(){
    memset(vis, 0, sizeof(vis));
    memset(act, 0, sizeof(act));
    memset(ans, -1, sizeof(ans));
    int n, m;
    cin >> n >> m;
    rep(i, m){
        int x, y;
        cin >> x >> y, --x, --y;
        adj[x].push_back({y, i});
    }
    for(int i = 0; i<n; ++i){
        if(!vis[i]){
            dfs(i);
        }
    }

    cout << *max_element(ans, ans+m) + 1 << "\n";
    for(int i = 0; i<m; ++i){
        cout << ans[i]+1 << " ";
    }
    cout << "\n";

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
