// 105789D - Dangerous City
// https://codeforces.com/gym/105789/problem/D
// Accepted: https://codeforces.com/gym/105789/submission/311465326

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;
ll n, m, D[mxN];
vector<ar<ll, 3>> edges;

struct DSU{
    ll p[mxN], sz[mxN], cnt[mxN];
    vector<int> adj[mxN];
    void init(){
        for(int i = 0; i<mxN; ++i){
            p[i] = i;
            sz[i] = 1;
            cnt[i] = 0;
            adj[i].clear();
        }
    }
    int find(int x){
        if(p[x] == x) return x;
        return find(p[x]);
    }
    void unite(int a, int b, ll val){
        a = find(a); b = find(b);
        if(a != b){
            if(sz[a] > sz[b]) swap(a, b);
            ll f1 = sz[a]*val;
            ll f2 = sz[b]*val;
            cnt[a] -= cnt[b];
            cnt[a] += f2-f1;
            cnt[b] += f1;
            sz[b] += sz[a];
            adj[a].push_back(b);
            adj[b].push_back(a); 
            p[a] = b;
        }
    }
    void dfs(int u, int p = -1){
        for(int v : adj[u]){
            if(v == p) continue;
            cnt[v] += cnt[u];
            dfs(v, u);  
        }
    }

}dsu;

void solve(){
    cin >> n >> m;
    dsu.init();
    rep(i, n) cin >> D[i];
    rep(i, m){
        int a, b;
        cin >> a >> b, --a, --b;
        edges.push_back({max(D[a], D[b]), a, b});
    }
    sort(edges.begin(), edges.end());
    for(int i = 0; i<edges.size(); ++i){
        ar<ll, 3> edg = edges[i];
        if(dsu.find(edg[1]) != dsu.find(edg[2])){
            dsu.unite(edg[1], edg[2], edg[0]);
            // for(int i = 0; i<n; ++i){
            //     cout << dsu.cnt[i] << " ";
            // }
            // cout << "DBG dsu.cnt" << "\n";
        }
    }
    
    dsu.dfs(dsu.find(0));
    for(int i = 0; i<n; ++i){
        cout << dsu.cnt[i] + D[i] << " ";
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
