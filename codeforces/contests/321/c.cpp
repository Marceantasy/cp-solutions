// 321C - Ciel the Commander
// https://codeforces.com/contest/321/problem/C
// Accepted: https://codeforces.com/contest/321/submission/306939177

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353; 
int n, sz[mxN]; 
vector<int> adj[mxN];
bool used[mxN];

int dfs0(int u, int p = -1){
    sz[u] = 1;
    for(int v : adj[u]){
        if(v != p && !used[v]){
            sz[u] += dfs0(v, u); 
        }
    }
    return sz[u];
}

int get_centroid(int u, int ms, int p = -1){ // u = node, ms = size of the current tree delimited by previous centroids, p = parent
    for(int v : adj[u]){
        if(v != p && !used[v]){
            if(sz[v]*2 > ms){
                return get_centroid(v, ms, u);
            }
        }
    }
    return u;
}

char ans[mxN];

void solve(int u, int char_idx = 0){
    int sz_curr_tree = dfs0(u);
    int centroid = get_centroid(u, sz_curr_tree);
    used[centroid] = 1;
    ans[centroid] = 'A'+char_idx;

    for(int v : adj[centroid]){
        if(used[v]) continue;
        solve(v, char_idx+1);
    }
}


void solve(){
    memset(used, 0, sizeof(used));
    cin >> n;
    rep(i, n-1){
        int x, y;
        cin >> x >> y, --x, --y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    solve(0);
    rep(i, n){
        cout << ans[i] << " ";
    }
    cout << "\n";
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
