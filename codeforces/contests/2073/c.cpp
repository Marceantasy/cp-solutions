// 2073C - Cactus Connectivity
// https://codeforces.com/contest/2073/problem/C
// Accepted: https://codeforces.com/contest/2073/submission/365284407

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e5+5, M = 998244353;
int n, m, col[mxN], ans = 0;
vector<int> adj[mxN];
bool vis[mxN];
set<pair<int, int>> ss;

void dfs(int u, int p = -1, int c = 0){
    col[u] = c;
    vis[u] = 1;
    for(int v : adj[u]){
        if(v == p) continue;
        if(!vis[v]){
            dfs(v, u, c^1);
            ss.insert({min(u, v), max(u, v)});
        }else if(col[v] != col[u]){
            ss.insert({min(u, v), max(u, v)});
        }
    }
}

void solve(){
    cin >> n >> m;
    ss.clear();
    rep(i, m){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }    
    memset(vis, 0, sizeof(vis));
    rep(i, n){
        if(!vis[i]){
            dfs(i);
        }
    }
    ans = ss.size();
    ans++;
    cout << ans << "\n";
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
