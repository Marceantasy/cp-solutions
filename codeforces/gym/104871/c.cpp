// 104871C - Cakes
// https://codeforces.com/gym/104871/problem/C
// Accepted: https://codeforces.com/gym/104871/submission/324391965

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define vi vector<int>

const int mxN = 2e5+5, M = 1e9+7;

class Dinic{
    struct Edge {int to, rev; ll f, c; };
    int n, t_; vector<vector<Edge>> G;
    vl D; vi q, W;
    bool bfs(int s, int t){
        W.assign(n, 0); D.assign(n, -1); D[s] = 0;
        int f = 0, l = 0; q[l++] = s;
        while(f < l){
            int u = q[f++];
            for(const Edge &e : G[u]) if(D[e.to] == -1 && e.f < e.c){
                D[e.to] = D[u] + 1, q[l++] = e.to;
            }
        }
        return D[t] != -1;
    }
    ll dfs(int u, ll f){
        if(u == t_) return f;
        for(int &i = W[u]; i<(int)G[u].size(); ++i){
            Edge &e = G[u][i]; int v = e.to;
            if(e.c <= e.f || D[v] != D[u] + 1) continue;
            ll df = dfs(v, min(f, e.c - e.f));
            if (df > 0) { e.f += df, G[v][e.rev].f -= df; return df;}
        }
        return 0;
    }

public: 
    Dinic(int N) : n(N), G(N), D(N), q(N) {}
    void addEdge(int u, int v, ll cap){
        G[u].push_back({v, (int)G[v].size(), 0, cap});
        G[v].push_back({u, (int)G[u].size() - 1, 0, 0});
    }
    ll maxFlow(int s, int t){
        t_ = t; ll ans = 0;
        while(bfs(s, t)) while(ll dl = dfs(s, LLONG_MAX)) ans += dl;
        return ans;
    }
};


void solve(){
    int g, c, t;
    cin >> g >> c >> t;
    vector<ll> cakes(c), ingredients(g), tools(t);
    rep(i, c) cin >> cakes[i];
    rep(i, g) cin >> ingredients[i];
    rep(i, t) cin >> tools[i];
    Dinic dinic(c+t+2);
    int start = c+t;
    int finish = start+1;
    ll ans = 0;
    rep(i, c){
        rep(j, g){
            ll x;
            cin >> x;
            cakes[i] -= x*ingredients[j];
        }
        if(cakes[i] > 0){ 
            ans += cakes[i];
            dinic.addEdge(start, i, cakes[i]);
        }
    }
    rep(i, c){
        int x;
        cin >> x;
        rep(_, x){
            int tt;
            cin >> tt, --tt;
            if(cakes[i] > 0) dinic.addEdge(i, c+tt, 1e16);
        }
    }
    rep(i, t){
        dinic.addEdge(c+i, finish, tools[i]);
    }
    ans -= dinic.maxFlow(start, finish);
    cout << ans << "\n";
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
