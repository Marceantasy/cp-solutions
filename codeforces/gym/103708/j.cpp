// 103708J - Jeffrey's ambition
// https://codeforces.com/gym/103708/problem/J
// Accepted: https://codeforces.com/gym/103708/submission/187964879

#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
 
const int mxN = 7e4+5, M = 1e9+7; 

struct Dinic {
    struct Edge { int to, rev; ll f, c; };
    int n, t_; vector<vector<Edge>> G;
    vector<ll> D;
    vector<int> q, W;
    bool bfs(int s, int t) {
        W.assign(n, 0); D.assign(n, -1); D[s] = 0;
        int f = 0, l = 0; q[l++] = s;
        while (f < l) {
            int u = q[f++];
            for (const Edge &e : G[u]) if (D[e.to] == -1 && e.f < e.c)
                D[e.to] = D[u] + 1, q[l++] = e.to;
        }
        return D[t] != -1;
    }
    ll dfs(int u, ll f) {
        if (u == t_) return f;
        for (int &i = W[u]; i < (int)G[u].size(); ++i) {
            Edge &e = G[u][i]; int v = e.to;
            if (e.c <= e.f || D[v] != D[u] + 1) continue;
            ll df = dfs(v, min(f, e.c - e.f));
            if (df > 0) { e.f += df, G[v][e.rev].f -= df; return df; }
        }
        return 0;
    }
    Dinic(int N) : n(N), G(N), D(N), q(N) {}
    void add_edge(int u, int v, ll cap) {
        G[u].push_back({v, (int)G[v].size(), 0, cap});
        G[v].push_back({u, (int)G[u].size() - 1, 0, 0}); // Use cap instead of 0 if bidirectional
    }
    ll max_flow(int s, int t) {
        t_ = t; ll ans = 0;
        while (bfs(s, t)) while (ll dl = dfs(s, LLONG_MAX)) ans += dl;
        return ans;
    }
};
 


void solve(){
    int n, m; 
    cin >> n >> m; 
    Dinic dinic(n+m+2);
    int start = n+m; 
    int finish = start+1;
    for(int i = 0; i<n; ++i){
        dinic.add_edge(start, i, 1);
    }
    for(int i = 0; i<m; ++i){
        dinic.add_edge(i+n, finish, 1);
    }
    for(int i = 0; i<n; ++i){
        int a; 
        cin >> a;
        for(int j = 0; j<a; ++j){
            int x; 
            cin >> x;
            dinic.add_edge(i, n+x-1, 1);
        }
    }
    cout << m-dinic.max_flow(start, finish);
}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1; 
    //cin >> t; 
    while(t--){
        solve();
    }
}
