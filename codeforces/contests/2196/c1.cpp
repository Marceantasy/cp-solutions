// 2196C1 - Interactive Graph (Simple Version)
// https://codeforces.com/contest/2196/problem/C1
// Accepted: https://codeforces.com/contest/2196/submission/362490955

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 40, M = 998244353;
ll dp[mxN];
bool vis[mxN];
vector<pair<int, int>> edges;
int n;

vector<int> qry(ll k){
    cout << "? " << k << endl;
    int len;
    cin >> len;
    if(len == 0) return {};
    vector<int> vv(len);
    rep(i, len) cin >> vv[i];
    return vv;
}

ll dfs(int u, ll k, int depth = 0){
    if(vis[u]) return dp[u];
    ll cnt = 1, act = k+1;
    while(true){
        vector<int> a = qry(act);
        if(!a.size() || a.size() <= depth+1 || a[depth] != u) break;
        int v = a[depth+1];
        edges.push_back({u, v});
        ll skip = dfs(v, act, depth+1);
        cnt += skip;
        act += skip;
    }
    vis[u] = 1;
    dp[u] = cnt;
    return dp[u];
}

void init(){
    edges.clear();
    memset(dp, 0, sizeof(dp));
    memset(vis, 0, sizeof(vis));
}

void solve(){
    cin >> n;
    init();
    ll act = 1;
    for(int i = 1; i<=n; ++i){
        if(!vis[i]){
            ll skip = dfs(i, act);
            act += skip;
        }else{
            act += dp[i];
        }
    }
    cout << "! "<< edges.size() << endl;
    for(pair<int, int> v : edges){
        cout << v.first << " " << v.second << endl;
    }

}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
