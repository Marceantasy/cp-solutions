// 1949C - Annual Ants' Gathering
// https://codeforces.com/contest/1949/problem/C
// Accepted: https://codeforces.com/contest/1949/submission/364987657

#include <queue>
#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n; 
    cin>>n;
    
    vector<set<ll>> adj(n, set<ll>());
    vector<ll> deg(n, 0);
    vector<ll> sz(n, 1);
    rep(i, n-1){
        int u, v; 
        cin >> u >> v, --u, --v;
        adj[u].insert(v);
        adj[v].insert(u);
        deg[u]++, deg[v]++;
    }
    if(n == 1) {
        cout<<"YES\n";
        return;
    }
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;
    rep(i, n) if(deg[i] == 1) pq.push({1, i});
    vector<ll> vis(n, 0);
 
    while(pq.size()){
        pair<int, int> u = pq.top();
        pq.pop();
        vis[u.second] = 1;
        for(int v : adj[u.second]) {
            adj[v].erase(u.second);
 
            if(adj[v].size() == 1 && sz[u.second] <= sz[v]){
                sz[v] += sz[u.second];
                pq.push({sz[v], v});
            }
            else if(sz[u.second] <= sz[v]) sz[v] += sz[u.second];
            
        }
    }
 
    bool pos = 1;
    rep(i, n) if(!vis[i]) pos = 0;
 
    if(pos) cout<<"YES\n";
    else cout<<"NO\n";
}
 
signed main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
