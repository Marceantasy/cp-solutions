// 383C - Propagating tree
// https://codeforces.com/contest/383/problem/C
// Accepted: https://codeforces.com/contest/383/submission/307604334

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

struct SEG{
    ll tree[4*mxN], lz[4*mxN];
    void init(){
        memset(tree, 0, sizeof(tree));
        memset(lz, 0, sizeof(lz));
    }
    void merge(int i){
        tree[i] = tree[2*i] + tree[2*i+1];
    }
    void app(ll i, ll l2, ll r2, ll val){
        // cerr << "app : " << i << " " << l2 << " " << r2 << "\n";
        tree[i] += (r2-l2+1)*val;
        lz[i] += val;
    }
    void psh(int i, ll l2, ll m2, ll r2){
        app(2*i, l2, m2, lz[i]);
        app(2*i+1, m2+1, r2, lz[i]);
        lz[i] = 0;
    }
    void upd(int l1, int r1, int l2, int r2, int i, ll val){
        if(l2 > r1 || r2 < l1) return;
        if(l1 <= l2 && r2 <= r1){
            app(i, l2, r2, val);
            return;
        }
        int m2 = (l2+r2)/2;
        psh(i, l2, m2, r2);
        upd(l1, r1, l2, m2, 2*i, val);
        upd(l1, r1, m2+1, r2, 2*i+1, val);
        merge(i);
    }
    ll qry(int l1, int r1, int l2, int r2, int i){
        if(l2 > r1 || r2 < l1) return 0;
        if(l1 <= l2 && r2 <= r1){
            // cerr << "qry pass : "
            return tree[i];
        }
        int m2 = (l2+r2)/2;
        psh(i, l2, m2, r2);
        return qry(l1, r1, l2, m2, 2*i) + qry(l1, r1, m2+1, r2, 2*i+1);
    }
}seg[2];

vector<int> adj[mxN];
ll tin[mxN], tout[mxN], timer = -1, a[mxN], n, q, depth[mxN];

void dfs(int u = 0, int p = -1, int d = 0){
    tin[u] = ++timer;
    depth[u] = d;
    seg[d&1].upd(tin[u], tin[u], 0, n-1, 1, a[u]);
    for(int v : adj[u]){
        if(v == p) continue;
        dfs(v, u, d+1);
    }
    tout[u] = timer;
}

void solve(){
    seg[0].init();
    seg[1].init();
    cin >> n >> q;
    rep(i, n){
        cin >> a[i];
    }
    rep(i, n-1){
        int x, y;
        cin >> x >> y, --x, --y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    dfs(0);
    // rep(i, n){
    //     cout << tin[i] << " " << tout[i] << "      dgb times\n";
    // }
    while(q--){
        int qt;
        cin >> qt;
        if(qt == 1){
            int x, val;
            cin >> x >> val, --x;
            seg[depth[x]&1].upd(tin[x], tout[x], 0, n-1, 1, val);
            seg[(depth[x]&1)^1].upd(tin[x], tout[x], 0, n-1, 1, -val);
            // rep(i, n){
            //     cout << ((depth[i]&1)^1) << " ";
            // }
            // cout << "\n";
            // rep(i, n){
            //     cout << seg[0].qry(tin[i], tin[i], 0, n-1, 1) << " ";
            // }
            // cout << "\n";
            // rep(i, n){
            //     cout << seg[1].qry(tin[i], tin[i], 0, n-1, 1) << " ";
            // }
            // cout << "\n";
            // rep(i, n){
            //     cout << seg[depth[i]&1].qry(tin[i], tin[i], 0, n-1, 1) << " ";
            // }
            // cout << "         DEBUG\n";
        }else{
            int x;
            cin >> x, --x;
            cout << seg[depth[x]&1].qry(tin[x], tin[x], 0, n-1, 1) << "\n";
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
