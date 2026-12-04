// 2167F - Tree, TREE!!!
// https://codeforces.com/contest/2167/problem/F
// Accepted: https://codeforces.com/contest/2167/submission/346388396

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define int long long
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+10, M = 998244353;
vector<int> adj[mxN];
ll sz[mxN], goods = 0, ans = 0, n, k;

void init(int lim){
    rep(i, lim){
        adj[i].clear();
        sz[i] = 0;
    }
    ans = 0;
    goods = 0;
}

void dfs1(int u = 0, int p = -1){
    sz[u] = 1;
    for(int v : adj[u]){
        if(v == p) continue;
        dfs1(v, u);
        sz[u] += sz[v];
    }
    goods += (sz[u] >= k);
}

void dfs2(int u = 0, int p = -1){
    ans += goods;
    for(int v : adj[u]){
        if(v == p) continue; 
        if(sz[u] >= k) goods--;
        if(sz[v] >= k) goods--;
        sz[u] -= sz[v];
        sz[v] += sz[u];
        if(sz[u] >= k) goods++;
        if(sz[v] >= k) goods++;
        dfs2(v, u);
        if(sz[u] >= k) goods--;
        if(sz[v] >= k) goods--;
        sz[v] -= sz[u];
        sz[u] += sz[v];
        if(sz[u] >= k) goods++;
        if(sz[v] >= k) goods++;
    }

}
void solve(){
    cin >> n >> k;
    init(n);
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs1();
    dfs2();
    cout << ans << "\n"; 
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
