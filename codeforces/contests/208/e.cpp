// 208E - Blood Cousins
// https://codeforces.com/contest/208/problem/E
// Accepted: https://codeforces.com/contest/208/submission/307061544

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7, LG = 26;
vector<int> adj[mxN], times[mxN];
int timer = 0, tin[mxN], tout[mxN], depth[mxN], up[LG][mxN];

void dfs(int u, int p = 0, int d = 0){
    tin[u] = timer++;
    depth[u] = d;
    times[d].push_back(tin[u]);
    up[0][u] = p;
    for(int i = 1; i<LG; ++i){
        up[i][u] = up[i-1][up[i-1][u]];
    }
    for(int v : adj[u]){
        if(v == p) continue;
        dfs(v, u, d+1);
    }
    tout[u] = timer++;
}

int lift(int a, int k){
    for(int i = 0; i<LG; ++i){
        if(k & (1<<i)) a = up[i][a];
    }
    return a;
}

void solve(){
    int n;
    cin >> n;
    vector<int> roots;
    rep(i, n){
        int x;
        cin >> x;
        if(x == 0) roots.push_back(i);
        else{
            x--;
            adj[x].push_back(i);
        }
    }
    for(int rr : roots){
        dfs(rr, rr);
    }
    int q;
    cin >> q;
    while(q--){
        int v, p;
        cin >> v >> p, --v;
        if(depth[v] < p){
            // cerr << "here";
            cout << "0 ";
            continue;
        }
        int parent = lift(v, p);
        cout << upper_bound(times[depth[v]].begin(), times[depth[v]].end(), tout[parent]) - lower_bound(times[depth[v]].begin(), times[depth[v]].end(), tin[parent])-1 << " ";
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
