// 1949I - Disks
// https://codeforces.com/contest/1949/problem/I
// Accepted: https://codeforces.com/contest/1949/submission/364864669

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 1005, M = 998244353;
int n, col[mxN], sz1, sz2;
vector<int> adj[mxN];
ar<ll, 3> a[mxN];
bool vis[mxN], can = 0;

void dfs(int u, int c = 0){
    if(vis[u]){
        if(col[u] != c){
            can = false;
        }
        return;
    }
    if(c) sz2++;
    else sz1++;
    vis[u] = 1;
    col[u] = c;
    for(int v : adj[u]){
        dfs(v, c^1);
    }
}

void solve(){
    memset(vis, 0, sizeof(vis));
    memset(col, -1, sizeof(col));
    cin >> n;
    rep(i, n){
        rep(j, 3){
            cin >> a[i][j];
        }
    }
    rep(i, n){
        rep(j, n){
            if(i == j) continue;
            ll dist_sq = (a[i][2]+a[j][2])*(a[i][2]+a[j][2]);
            ll dist_sides = llabs(a[i][0]-a[j][0])*llabs(a[i][0]-a[j][0]) + llabs(a[i][1]-a[j][1])*llabs(a[i][1]-a[j][1]);
            if(dist_sq == dist_sides){
                adj[i].push_back(j);
                adj[j].push_back(i);
            }
        }
    }
    bool can_g = 0;
    rep(i, n){
        if(!vis[i]){
            sz1 = sz2 = 0;
            can = 1;
            dfs(i);
            can_g |= (can && (sz1 != sz2));
        }
    }
    cout << (can_g ? "YES\n" : "NO\n");
}
 
signed main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
