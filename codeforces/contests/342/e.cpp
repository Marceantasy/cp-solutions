// 342E - Xenia and Tree
// https://codeforces.com/contest/342/problem/E
// Accepted: https://codeforces.com/contest/342/submission/384777808

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;
int n, q, dis[mxN], depth[mxN], up[20][mxN], col[mxN];
vector<int> adj[mxN];
vector<int> updates;

void dfs(int u = 0, int p = 0, int d = 0){
    depth[u] = d;
    up[0][u] = p;
    for(int i = 1; i<20; ++i){
        up[i][u] = up[i-1][up[i-1][u]];
    }
    for(int v : adj[u]){
        if(v == p) continue;
        dfs(v, u, d+1);
    }
}

int lca(int a, int b){
    if(depth[a] > depth[b]) swap(a, b);
    int diff = depth[b]-depth[a];
    for(int i = 0; i<20; ++i) if(diff & (1<<i)) b = up[i][b];
    for(int i = 19; i>=0; --i){
        if(up[i][a] != up[i][b]){
            a = up[i][a];
            b = up[i][b];
        }
    }
    if(a == b) return a;
    return up[0][a];
}

int dist(int a, int b){
    return depth[a] + depth[b] - 2*depth[lca(a, b)];
}

void rebuild(){
    for(int u : updates) col[u] = 1;
    updates.clear();
    memset(dis, 0x3f, sizeof(dis));
    queue<int> q;
    for(int i = 0; i<n; ++i){
        if(col[i]){
            q.push(i);
            dis[i] = 0;
        }
    }
    while(q.size()){
        int u = q.front(); 
        q.pop();
        for(int v : adj[u]){
            if(dis[v] > dis[u]+1){
                dis[v] = dis[u]+1;
                q.push(v);
            }
        }
    }
}

void solve(){
    cin >> n >> q;
    memset(col, 0, sizeof(col));
    col[0] = 1;
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs(0);
    rebuild();
    while(q--){
        int qt, x;
        cin >> qt >> x, --x;
        if(updates.size() > 400) rebuild();
        if(qt == 1){
            updates.push_back(x);
        }else{
            int ans = dis[x];
            for(int i = 0; i<updates.size(); ++i){
                int u = updates[i];
                ans = min(ans, dist(x, u));
            }
            cout << ans << "\n";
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
