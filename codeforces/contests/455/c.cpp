// 455C - Civilization
// https://codeforces.com/contest/455/problem/C
// Accepted: https://codeforces.com/contest/455/submission/309655094

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;
int n, m, q;

struct DSU{
    int p[mxN], sz[mxN], diam[mxN];
    int find(int x){
        if(x == p[x]) return x;
        return p[x] = find(p[x]);
    }
    void unite(int a, int b){
        a = find(a); b = find(b);
        if(a != b){
            if(sz[a] > sz[b]) swap(a, b);
            sz[b] += sz[a];
            p[a] = b;
            int mx_diam = max(diam[b], diam[a]);
            mx_diam = max(mx_diam, (diam[b]+1)/2 + (diam[a]+1)/2 + 1);
            diam[b] = mx_diam;
        }
    }
}dsu;

vector<int> adj[mxN];
vector<int> comp;
bool vis[mxN];
int dis[mxN];

void dfs(int u){
    vis[u] = true;
    comp.push_back(u);
    for(int v : adj[u]){
        if(!vis[v]) dfs(v);
    }
}

void solve(){
    cin >> n >> m >> q;
    rep(i, m){
        int x, y;
        cin >> x >> y, --x, --y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    memset(vis, 0, sizeof(vis));
    memset(dis, 0x3f, sizeof(dis));
    rep(i, n){
        if(!vis[i]){
            comp.clear();
            dfs(i);
            queue<int> q;
            int lst = -1;
            q.push(comp[0]);
            for(int v : comp) dis[v] = 1e9;
            dis[comp[0]] = 0;
            while(q.size()){
                int u = q.front();
                q.pop();
                lst = u;
                for(int v : adj[u]){
                    if(dis[v] > dis[u] + 1){
                        dis[v] = dis[u] + 1;
                        q.push(v);
                    }
                }
            }

            q.push(lst);
            for(int v : comp) dis[v] = 1e9;
            dis[lst] = 0;
            while(q.size()){
                int u = q.front();
                q.pop();
                lst = u;
                for(int v : adj[u]){
                    if(dis[v] > dis[u] + 1){
                        dis[v] = dis[u] + 1;
                        q.push(v);
                    }
                }
            }

            for(int v : comp){
                dsu.diam[v] = dis[lst];
                dsu.p[v] = comp[0];
                dsu.sz[v] = comp.size();
            }
        }
    }
    while(q--){
        int qt;
        cin >> qt;
        if(qt == 1){
            int x;
            cin >> x, --x;
            cout << dsu.diam[dsu.find(x)] << "\n";
        }else{
            int x, y;
            cin >> x >> y, --x, --y;
            if(dsu.find(x) != dsu.find(y)){
                dsu.unite(x, y);
            }
        }
    }
}


signed main() {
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
