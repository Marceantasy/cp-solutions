// 789D - Weird journey
// https://codeforces.com/contest/789/problem/D
// Accepted: https://codeforces.com/contest/789/submission/323172391

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 1e6+5, M = 1e9+7;
ll n, m, in[mxN], a[mxN], b[mxN];
vector<int> adj[mxN];

struct DSU{
    int p[mxN], sz[mxN];
    void init(){
        for(int i = 0; i<mxN; ++i){
            p[i] = i;
            sz[i] = 1;
        }
    }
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
        }
    }
}dsu;

void solve(){
    cin >> n >> m;
    ll loops = 0;
    dsu.init();
    rep(i,m){
        cin >> a[i] >> b[i], --a[i], --b[i];
        if(a[i] == b[i]){
            loops++;
            continue;
        }
        in[a[i]]++, in[b[i]]++;
        dsu.unite(a[i], b[i]);

    }    
    bool ok = true;
    rep(i, m){
        ok &= (dsu.find(a[i]) == dsu.find(a[0]));
    }

    if(!ok){
        cout << 0 << "\n";
        return;
    }
    ll ans = 0;
    rep(i, n){
        ans += in[i]*(in[i]-1)/2;
    }
    ans += loops*(loops-1)/2 + loops*(m-loops);
    cout << ans << "\n";
}

 
int main(){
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
