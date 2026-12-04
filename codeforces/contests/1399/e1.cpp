// 1399E1 - Weights Division (easy version)
// https://codeforces.com/contest/1399/problem/E1
// Accepted: https://codeforces.com/contest/1399/submission/309284017

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;
ll n, S, pp[mxN], global = 0, leafes[mxN];
vector<pair<ll, ll>> adj[mxN];
set<pair<ll, ll>> s;

void dfs(int u = 0, int p = -1){
    leafes[u] = (adj[u].size() == 1 && u != 0);
    for(pair<ll, ll> v : adj[u]){
        if(v.second == p) continue;
        pp[v.second] = v.first;
        dfs(v.second, u);
        leafes[u] += leafes[v.second];
    }
    if(p != -1){
        global += pp[u]*leafes[u];
        s.insert({leafes[u]*((pp[u]+1)/2), u});
    }
}

void init(){
    for(int i = 0; i<n; ++i){
        adj[i].clear();
    }
    s.clear();
    global = 0;
}

void solve(){
    cin >> n >> S;
    init();
    rep(i, n-1){
        ll a, b, w;
        cin >> a >> b >> w, --a, --b;
        adj[a].push_back({w, b});
        adj[b].push_back({w, a});
    }
    dfs(0);
    ll ans = 0;
    while(global > S){
        ans++;
        pair<ll, ll> f = *s.rbegin();
        global -= f.first;
        pp[f.second] /= 2;
        s.erase(*s.rbegin());
        s.insert({leafes[f.second]*((pp[f.second]+1)/2), f.second});
    }
    cout << ans << "\n";

}


int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
   
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
