// 104566B - Red Black Tree
// https://codeforces.com/gym/104566/problem/B
// Accepted: https://codeforces.com/gym/104566/submission/357572284

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

template <typename T>
using ordered_multiset = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e5+5, M = 1e9+7, LG = 25;
int n, m, q, marked[mxN], up[LG][mxN];
vector<pair<ll, ll>> adj[mxN];
ll cost[mxN], dis[mxN], depth[mxN];

void dfs(int u = 0, int p = 0, int d = 0){
    up[0][u] = p;
    depth[u] = d;
    for(int i = 1; i<LG; ++i){
        up[i][u] = up[i-1][up[i-1][u]];
    }
    for(pair<ll, ll> v : adj[u]){
        if(v.second == p) continue;
        dis[v.second] = dis[u] + v.first;
        if(marked[v.second]){
            cost[v.second] = 0;
        }else{
            cost[v.second] = cost[u] + v.first;
        }
        dfs(v.second, u, d+1);
    }
}

int lca(int a, int b){
    if(depth[a] > depth[b]) swap(a, b);
    int diff = depth[b] - depth[a];
    for(int i = 0; i<LG; ++i){
        if(diff & (1<<i)) b = up[i][b];
    }
    for(int i = LG-1; i>=0; --i){
        if(up[i][a] != up[i][b]){
            a = up[i][a];
            b = up[i][b];
        }
    }
    if(a == b) return a;
    return up[0][a];
}

void init(int lim){
    rep(i, lim+3){
        marked[i] = 0;
        adj[i].clear();
    }
}

void solve(){
    cin >> n >> m >> q;
    init(n);
    rep(i, m){
        int x;
        cin >> x, --x;
        marked[x] = 1;
    }
    marked[0] = 1;
    cost[0] = 0;
    depth[0] = 0;
    rep(i, n-1){
        ll a, b, c;
        cin >> a >> b >> c, --a, --b;
        adj[a].push_back({c, b});
        adj[b].push_back({c, a});
    }

    dfs(0);
    while(q--){
        int k;
        cin >> k;
        vector<int> v(k);
        rep(i, k) cin >> v[i], --v[i];
        sort(v.begin(), v.end(), [&](int &x, int &y){
            return cost[x] > cost[y]; 
        });
        v.push_back(0);
        ll ans = 1e18;
        ll lc = v[0];
        ll mx_d = 0;
        for(int i = 0; i<k; ++i){
            ll f_ans = cost[v[i+1]];
            lc = lca(lc, v[i]);
            mx_d = max(mx_d, dis[v[i]]);
            f_ans = max(f_ans, mx_d - dis[lc]);
            ans = min(ans, f_ans);
        }
        cout << ans << "\n";
    }


} 

signed main(){
// #ifdef _DEBUG
// //	freopen("input.txt", "r", stdin);
// //	freopen("output.txt", "w", stdout);
// #endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
