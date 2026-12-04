// 1363E - Tree Shuffling
// https://codeforces.com/contest/1363/problem/E
// Accepted: https://codeforces.com/contest/1363/submission/307600053

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
ll n, a[mxN], b[mxN], c[mxN];
pair<ll, ll> stats[mxN];
vector<int> adj[mxN];
ll ans = 0;

void dfs(int u = 0, int p = -1, ll val = 1e10){
    stats[u] = {0, 0};
    a[u] = min(a[u], val);
    if(b[u] != c[u]){
        if(b[u] == 1) stats[u].first++;
        else stats[u].second++;
    }
    for(int v : adj[u]){
        if(v == p) continue;
        dfs(v, u, a[u]);
        stats[u].first += stats[v].first;
        stats[u].second += stats[v].second;
    }
    ll mn = min(stats[u].first, stats[u].second);
    stats[u].first -= mn;
    stats[u].second -= mn;
    ans += 2*mn*a[u];
}

void solve(){
    cin >> n;
    rep(i, n){
        cin >> a[i] >> b[i] >> c[i];
    }
    rep(i, n-1){
        int x, y;
        cin >> x >> y, --x, --y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    dfs();
    if(stats[0].first == 0 && stats[0].second == 0){
        cout << ans << "\n";
    }else{
        cout << "-1\n";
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
