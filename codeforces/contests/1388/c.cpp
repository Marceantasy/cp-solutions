// 1388C - Uncle Bogdan and Country Happiness
// https://codeforces.com/contest/1388/problem/C
// Accepted: https://codeforces.com/contest/1388/submission/304864995

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e6+5, M = 1e9+7; 
ll n, m, a[mxN], h[mxN], sz[mxN];
vector<int> adj[mxN];
bool can;

void init(int N){
    rep(i, N) adj[i].clear();
    can = true;
}


void dfs(int u, int p = -1){
    sz[u] = a[u];
    for(int v : adj[u]){
        if(v == p) continue;
        dfs(v, u);
        sz[u] += sz[v];
    }

}

int dfs2(int u, int p = -1){
    ll bad = 0, total = 0;
    for(int v : adj[u]){
        if(v == p) continue;
        bad += dfs2(v, u);
    }
    if((sz[u]-abs(h[u]))%2 != 0) can = false;
    total = (sz[u] - abs(h[u]))/2 - min(h[u], 0LL);

    if(total - a[u] > bad) can = false;
    if(abs(h[u]) > sz[u]) can = false;
    return total;
}

void solve(){
    cin >> n >> m;
    init(n);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> h[i];
    rep(_, n-1){
        int x, y;
        cin >> x >> y, --x, --y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    dfs(0);
    dfs2(0);
    cout << (can ? "YES\n" : "NO\n");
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
