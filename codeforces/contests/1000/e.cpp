// 1000E - We Need More Bosses
// https://codeforces.com/contest/1000/problem/E
// Accepted: https://codeforces.com/contest/1000/submission/324446499

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define vi vector<int>

const int mxN = 3e5+5, M = 1e9+7;
int tin[mxN], low[mxN], who[mxN], dis[mxN];
bool vis[mxN];
vector<int> adj[mxN], adj2[mxN];
int timer = 0;
map<pair<int, int>, int> mp, con;

void dfs(int u, int p = -1){
    vis[u] = true;
    tin[u] = low[u] = timer++;
    bool parent_skipped = false;
    for (int v : adj[u]) {
        if (v == p && !parent_skipped) {
            parent_skipped = true;
            continue;
        }
        if (vis[v]) {
            low[u] = min(low[u], tin[v]);
        } else {
            dfs(v, u);
            low[u] = min(low[u], low[v]);
            if (low[v] > tin[u])
                mp[{u, v}] = mp[{v, u}] = 1;
        }
    }
}

void dfs2(int u, int id){
    vis[u] = true;
    who[u] = id;
    for(int v : adj[u]){
        if(!mp.count({u, v}) && !vis[v]){
            dfs2(v, id);
        }
    }
}

void dfs3(int u){
    vis[u] = true;
    for(int v : adj[u]){
        if(who[u] != who[v] && !con.count({u, v})){
            adj2[who[u]].push_back(who[v]);
            adj2[who[v]].push_back(who[u]);
            // cout << who[u] << " " << who[v] << "      EDG\n";
            con[{u, v}] = con[{v, u}] = 1;
        }
        if(!vis[v]) dfs3(v);
    }
}

void solve(){
    memset(tin, -1, sizeof(tin));
    memset(low, -1, sizeof(low));
    memset(vis, 0, sizeof(vis));
    memset(who, -1, sizeof(who));
    int n, m;
    cin >> n >> m; 
    rep(i, m){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs(0);
    memset(vis, 0, sizeof(vis));
    int fid = 0;
    rep(i, n){
        if(!vis[i]){
            dfs2(i, fid++);
        }
    }
    memset(vis, 0, sizeof(vis));
    rep(i, n){
        if(!vis[i]){
            dfs3(i);
        }
    }
    queue<pair<int, int>> q;
    memset(dis, 0x3f, sizeof(dis));
    q.push({0, 0});
    dis[0] = 0;
    pair<int, int> lst = {-1, -1};
    while(q.size()){
        pair<int, int> u = q.front();
        lst = u;
        q.pop();
        for(int v : adj2[u.first]){
            if(dis[v] > 1e7){
                dis[v] = u.second + 1;
                q.push({v, dis[v]});
            }
        }
    }
    memset(dis, 0x3f, sizeof(dis));
    q.push({lst.first, 0});
    dis[lst.first] = 0;
    while(q.size()){
        pair<int, int> u = q.front();
        lst = u;
        q.pop();
        for(int v : adj2[u.first]){
            if(dis[v] > 1e7){
                dis[v] = u.second + 1;
                q.push({v, dis[v]});
            }
        }
    }
    cout << lst.second << "\n"; 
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
