// 118E - Bertown roads
// https://codeforces.com/contest/118/problem/E
// Accepted: https://codeforces.com/contest/118/submission/307419318

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;
vector<int> adj[mxN];
int tin[mxN], low[mxN], timer = 0;
bool vis[mxN];
vector<pair<int, int>> ans;
set<pair<int, int>> ss;
int cnt_bridges = 0;

void dfs(int u = 0, int p = -1){
    tin[u] = low[u] = timer++;
    vis[u] = true;
    for(int v : adj[u]){
        if(v == p) continue;
        if(!ss.count({u, v}) && !ss.count({v, u})) ans.emplace_back(u, v);
        ss.insert({u, v});
        ss.insert({v, u});
        if(vis[v]){
            low[u] = min(low[u], tin[v]);
        }else{
            dfs(v, u);
            low[u] = min(low[u], low[v]);
            if(tin[u] < low[v]) cnt_bridges++;
        }
    }
}

void solve(){
    memset(vis, 0, sizeof(vis));
    int n, m;    
    cin >> n >> m;
    rep(i, m){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs(0);
    if(cnt_bridges){
        cout << "0\n";
    }else{
        for(auto val : ans){
            cout << val.first+1 << " " << val.second+1 << "\n";
        }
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
