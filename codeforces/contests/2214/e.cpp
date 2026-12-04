// 2214E - Shortest Paths
// https://codeforces.com/contest/2214/problem/E
// Accepted: https://codeforces.com/contest/2214/submission/369246599

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array 
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1005, M = 998244353;
vector<ar<ll, 2>> adj[mxN];
ll dis[mxN];

void solve(){
    int n, m; 
    cin >> n >> m;
    rep(i, m){
        int a, b, c; 
        cin >> a >> b >> c, --a, --b; 
        adj[a].push_back({c, b});
        adj[b].push_back({c, a});
    }
    
    memset(dis, 0x3f, sizeof(dis)); 
    dis[0] = 0;
    
    rep(u, n){
        if(dis[u] >= 1e7) continue; 
        for(ar<ll, 2> v : adj[u]){
            if(dis[v[1]] > dis[u]+v[0]){
                dis[v[1]] = dis[u]+v[0];
            }
        }
    }
    
    for(int i = 1; i<n; ++i){
        if(dis[i] >= 1e7) cout << "-1\n";
        else cout << dis[i] << "\n";
    }
}

int main(){
    solve();
}
