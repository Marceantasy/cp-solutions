// 2070D - Tree Jumps
// https://codeforces.com/contest/2070/problem/D
// Accepted: https://codeforces.com/contest/2070/submission/308185651

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 998244353;
ll n, depth[mxN], dp[mxN], dp_g[mxN], ids[mxN];
vector<int> adj[mxN];
int mx_d = 0;

void init(int n){
    for(int i = 0; i<n; ++i){
        adj[i].clear();
        ids[i] = i;
        // dp[i] = 1;
        dp_g[i] = 0;
        mx_d = 0;
    }
}

void dfs(int u = 0, int p = -1, int d = 0){
    depth[u] = d;
    mx_d = max(mx_d, d);
    for(int v : adj[u]){
        if(v == p) continue;
        dfs(v, u, d+1);
    }
}

void solve(){
    cin >> n;
    init(n);
    for(int i = 1; i<n; ++i){
        int p;
        cin >> p, --p;
        adj[p].push_back(i);
    }
    dfs();
    sort(ids, ids+n, [&](int x, int y){
        return depth[x] > depth[y];
    });
    for(int i = 0; i<n; ++i){
        int act = ids[i];
        if(depth[act] == 0){
            dp[act] = 1; 
            for(int v : adj[act]){
                dp[act] += dp[v];
                dp[act] %= M;
                dp_g[0] += dp[v];
                dp_g[0] %= M;
            }
        }else if(depth[act] == mx_d){
            dp[act] = 1;
            dp_g[depth[act]]++;
            dp_g[depth[act]] %= M;
        }else{
            dp[act] = 1+dp_g[depth[act]+1];
            for(int v : adj[act]){
                dp[act] -= dp[v];
                dp[act] %= M;
                dp[act] += M;
                dp[act] %= M;
            }
            dp[act] %= M;
            dp[act] += M;
            dp[act] %= M;
            dp_g[depth[act]] += dp[act];
            dp_g[depth[act]] %= M;
        }
    }
    cout << dp[0] << "\n";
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
