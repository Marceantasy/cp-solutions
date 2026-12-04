// 101667C - Game Map
// https://codeforces.com/gym/101667/problem/C
// Accepted: https://codeforces.com/gym/101667/submission/248031224

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;
vector<int> adj[mxN], adj1[mxN];
int indeg[mxN]; 
int dp[mxN];

void dfs(int u){
    dp[u] = 1;
    for(int v : adj[u]){
        if(dp[v] == -1) dfs(v);
        dp[u] = max(dp[u], 1 + dp[v]);
    }
}

void solve(){
    int n, m;
    memset(indeg, 0, sizeof(indeg));
    memset(dp, -1, sizeof(dp));
    cin >> n >> m;
    rep(i, m){
        int a, b;
        cin >> a >> b;
        adj1[a].push_back(b);
        adj1[b].push_back(a);
        indeg[a]++;
        indeg[b]++;
    }
    for(int i = 0; i<n; ++i){
        for(int v : adj1[i]){
            if(v <= i) continue;
            if(indeg[i] == indeg[v]) continue;
            if(indeg[i] > indeg[v]){
                adj[v].push_back(i);
            }else{
                adj[i].push_back(v);
            }
        }
    }
    rep(i, n){
        if(dp[i] == -1){
            dfs(i);
        }
    }
    cout << *max_element(dp, dp+n) << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();
}
