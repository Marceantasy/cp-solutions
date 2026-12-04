// 280C - Game on Tree
// https://codeforces.com/contest/280/problem/C
// Accepted: https://codeforces.com/contest/280/submission/394336276

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;
long double ans = 0;
vector<int> adj[mxN];

void dfs(int u, int p = -1, int d = 1){
    ans += 1.0/(long double)d;
    for(int v : adj[u]){
        if(v == p) continue;
        dfs(v, u, d+1);
    }
}

void solve(){
    cout << fixed << setprecision(9);
    int n;
    cin >> n;
    rep(i, n-1){
        int a, b; 
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs(0);
    cout << ans << "\n";
}


signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
