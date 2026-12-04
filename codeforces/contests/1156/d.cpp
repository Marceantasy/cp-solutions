// 1156D - 0-1-Tree
// https://codeforces.com/contest/1156/problem/D
// Accepted: https://codeforces.com/contest/1156/submission/340998463

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(ll i = 0; i<(int)n; ++i)
#define mat vector<vector<ll>> 

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 1e9+7, LG = 20;

struct DSU{
    int p[mxN], sz[mxN];
    void init(){
        for(int i = 0; i<mxN; ++i){
            p[i] = i;
            sz[i] = 1;
        }
    }
    int find(int x){
        if(p[x] == x) return x;
        return p[x] = find(p[x]);
    }
    void unite(int a, int b){
        a = find(a);
        b = find(b);
        if(a == b) return;
        if(sz[a] > sz[b]) swap(a, b);
        sz[b] += sz[a];
        p[a] = b;
    }
}dsu[2];

void solve(){
    int n;
    cin >> n;
    rep(i, 2) dsu[i].init();
    rep(i, n-1){
        int a, b, c;
        cin >> a >> b >> c, --a, --b;
        dsu[c].unite(a, b);
    }

    ll ans = 0;
    rep(i, n){
        rep(x, 2){
            int v = dsu[x].find(i);
            ll len = dsu[x].sz[v];
            ans += len-1;
        }
        int v1 = dsu[0].find(i);
        int v2 = dsu[1].find(i);
        ll len1 = dsu[0].sz[v1];
        ll len2 = dsu[1].sz[v2];
        ans += (len1-1)*(len2-1);
    }
    cout << ans << "\n";
}  

 
signed main(){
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
