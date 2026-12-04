// 2245D1 - Construct an Array (Easy Version)
// https://codeforces.com/contest/2245/problem/D1
// Accepted: https://codeforces.com/contest/2245/submission/382983178

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 4e5+5, M = 998244353;
ll n, m;

vector<pair<ll, ll>> adj[mxN], radj[mxN];
ll vis[mxN], scc[mxN];
vector<ll> ord;
vector<vector<ll>> comp;

ll neg(int u){
    if(u<n){
        return u+n;
    }else{
        return u-n;
    }
}

void dfs1(int u){
    vis[u] = 1;
    for(pair<ll, ll> &v : adj[u]){
        if(!vis[v.first]) dfs1(v.first);
    }
    ord.push_back(u);
}

void dfs2(int u, ll c){
    scc[u] = c;
    comp.back().push_back(u);
    for(pair<ll, ll> &v : radj[u]){
        if(scc[v.first] == -1) dfs2(v.first, c);
    }
}

void init(int n){
    rep(i, 2*n){
        adj[i].clear();
        radj[i].clear();
        vis[i] = 0;
        scc[i] = -1;
    }
    ord.clear();
    comp.clear();
}

void solve(){
    cin >> n >> m;
    init(n);
    
    rep(i, m){
        ll o, u, v;
        cin >> o >> u >> v;
        --u; --v;
        if(o == 1){
            adj[neg(v)].push_back({u, 0});
            radj[u].push_back({neg(v), 0});
            adj[neg(u)].push_back({v, 0});
            radj[v].push_back({neg(u), 0});
        }else{
            adj[u].push_back({neg(v), 1});
            radj[neg(v)].push_back({u, 1});
            adj[v].push_back({neg(u), 1});
            radj[neg(u)].push_back({v, 1});
        }
    }
    
    rep(i, 2*n){
        if(!vis[i]) dfs1(i);
    }
    
    reverse(ord.begin(), ord.end());
    ll cnt = 0;
    for(ll u : ord){
        if(scc[u] == -1){
            comp.push_back({});
            dfs2(u, cnt++);
        }
    }
    
    bool ok = true;
    rep(u, 2*n){
        for(pair<ll, ll> &v : adj[u]){
            if(scc[u] == scc[v.first] && v.second == 1){
                ok = false;
                break;
            }
        }
        if(!ok) break;
    }
    if(!ok){
        cout << "NO\n";
        return;
    }
    vector<ll> dp(cnt, 0);
    rep(c, cnt){
        for(ll u : comp[c]){
            for(pair<ll, ll> &v : adj[u]){
                if(scc[v.first] != c){
                    dp[scc[v.first]] = max(dp[scc[v.first]], dp[c] + v.second);
                }
            }
        }
    }
    cout << "YES\n";
    rep(i, n){
        cout << dp[scc[i]] - dp[scc[neg(i)]] << " ";
    }
    cout << "\n";
}

signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
