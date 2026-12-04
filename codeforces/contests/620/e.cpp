// 620E - New Year Tree
// https://codeforces.com/contest/620/problem/E
// Accepted: https://codeforces.com/contest/620/submission/309267165

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 4e5+5, M = 1e9+7;
ll tin[mxN], tout[mxN], c[mxN], timer = -1, n, q;
vector<int> adj[mxN];

struct SEG{
    ll tree[4*mxN], lz[4*mxN];
    void init(){
        memset(tree, 0, sizeof(tree));
        memset(lz, -1, sizeof(lz));
    }
    void merge(int i){
        tree[i] = tree[2*i] | tree[2*i+1];
    }
    void app(int i, ll val){
        tree[i] = val;
        lz[i] = val;
    }
    void psh(int i){
        if(lz[i] == -1) return;
        app(2*i, lz[i]);
        app(2*i+1, lz[i]);
        lz[i] = -1;
    }
    void upd(int l1, int r1, ll val, int l2 = 0, int r2 = n-1, int i = 1){
        if(l2 > r1 || r2 < l1) return;
        if(l1 <= l2 && r2 <= r1){
            app(i, val);
            return;
        }
        int m2 = (l2+r2)/2;
        psh(i);
        upd(l1, r1, val, l2, m2, 2*i);
        upd(l1, r1, val, m2+1, r2, 2*i+1);
        merge(i);
    }

    ll qry(int l1, int r1, int l2 = 0, int r2 = n-1, int i = 1){
        if(l2 > r1 || r2 < l1) return 0;
        if(l1 <= l2 && r2 <= r1){
            return tree[i];
        }
        psh(i);
        int m2 = (l2+r2)/2;
        return qry(l1, r1, l2, m2, 2*i) | qry(l1, r1, m2+1, r2, 2*i+1);
    }
}seg;

void dfs(int u = 0, int p = -1){
    tin[u] = ++timer;
    for(int v : adj[u]){
        if(v == p) continue;
        dfs(v, u);
    }
    tout[u] = timer;
}

void solve(){
    cin >> n >> q;
    seg.init();
    rep(i, n) cin >> c[i], --c[i];
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs(0);
    rep(i, n){
        seg.upd(tin[i], tin[i], (1LL<<c[i]));
    }
    while(q--){
        int qt;
        cin >> qt;
        if(qt == 1){
            ll v, cc;
            cin >> v >> cc, --v, --cc;
            seg.upd(tin[v], tout[v], (1LL<<cc));
        }else{
            ll v;
            cin >> v, --v;
            cout << __builtin_popcountll(seg.qry(tin[v], tout[v])) << "\n";
        }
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
