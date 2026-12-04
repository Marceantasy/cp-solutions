// 519E - A and B and Lecture Rooms
// https://codeforces.com/contest/519/problem/E
// Accepted: https://codeforces.com/contest/519/submission/307055500

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7, LG = 26;
int n, depth[mxN], sz[mxN], up[LG][mxN];
vector<int> adj[mxN];

void dfs0(int u = 0, int p = 0, int d = 0){
    depth[u] = d;
    up[0][u] = p;
    for(int i = 1; i<LG; ++i){
        up[i][u] = up[i-1][up[i-1][u]];
    }
    sz[u] = 1;
    for(int v : adj[u]){
        if(v == p) continue;
        dfs0(v, u, d+1);
        sz[u] += sz[v];
    }
}   

int lca(int a, int b){
    if(depth[a] > depth[b]) swap(a, b);
    int diff = depth[b] - depth[a];
    for(int i = 0; i<LG; ++i){
        if(diff & (1<<i)) b = up[i][b];
    }
    for(int i = LG-1; i>=0; --i){
        if(up[i][a] != up[i][b]){
            a = up[i][a];
            b = up[i][b];
        }
    }
    if(a == b){
        return a;
    }
    return up[0][a];
}

int lift(int a, int k){
    for(int i = 0; i<LG; ++i){
        if(k & (1<<i)) a = up[i][a];
    }
    return a;
}

int dist(int a, int b){
    return depth[a] + depth[b] - 2*depth[lca(a, b)];
}

void solve(){
    cin >> n;
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs0();
    int q;
    cin >> q;
    while(q--){
        int a, b;
        cin >> a >> b, --a, --b;
        if(depth[a] < depth[b]) swap(a, b);
        if(a == b){
            cout << n << "\n";
            continue;
        }
        int dis = dist(a, b);
        if(dis%2 == 0 && depth[a] == depth[b]){
            int pp1 = lift(a, dis/2-1);
            int pp2 = lift(b, dis/2-1);
            cout << n - sz[pp1] - sz[pp2] << "\n";
        }else if(dis%2 == 0){
            int pp = lift(a, dis/2-1);
            // cout << up[0][pp] << " " << pp << "\n";
            cout << sz[up[0][pp]] - sz[pp] << "\n";
        }else{
            cout << "0\n";
        }
    }
}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    cout << fixed << setprecision(12);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
