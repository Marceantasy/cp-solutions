// 105901E - Colorful Graph
// https://codeforces.com/gym/105901/problem/E
// Accepted: https://codeforces.com/gym/105901/submission/352632337

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 4e5+5, M = 998244353;
set<pair<int, int>> adj[mxN];
int n, m, ans[mxN], pa[mxN];
vector<int> usage;
bool vis[mxN];
int act = 0;


void dfs(int u, int p = -1){
    pa[u] = p;
    vis[u] = true;

    // cout << u+1 << " " << (p == -1 ? -1 : p+1) << "     DBG\n";
    for(pair<int, int> v : adj[u]){
        if(vis[v.first]){
            act++;
            ans[v.second] = act;
            int target = v.first;
            int node = u;
            vis[node] = false;
            while(node != target){
                node = pa[node];
                vis[node] = false;
                ans[usage.back()] = act;
                usage.pop_back();
            }
            int nu = v.first;
            adj[u].erase(v);
            adj[v.first].erase({u, v.second});
            dfs(nu, pa[nu]);
            return;
        }else{
            usage.push_back(v.second);
            int nu = v.first;
            adj[u].erase(v);
            adj[v.first].erase({u, v.second});
            dfs(nu, u);
            return;
        }
    }
    vis[u] = false;
}

void solve(){
    cin >> n >> m;
    usage.clear();
    act = 0;
    rep(i, 2*m+5){
        vis[i] = false;
        pa[i] = -1;
        adj[i].clear();
        ans[i] = -1;
    }
    rep(i, m){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].insert({b, i});
        adj[b].insert({a, i});
    }
    vector<int> impar;
    int idx_m = m;

    rep(i, n){
        if(adj[i].size() % 2 == 1){
            impar.push_back(i);
        }
    }
    for(int i = 0; i<impar.size(); i+=2){
        adj[impar[i]].insert({impar[i+1], idx_m});
        adj[impar[i+1]].insert({impar[i], idx_m});
        idx_m++;
    }
    for(int i = 0; i<n; ++i){
        if(adj[i].size() != 0){
            dfs(i);
        }
    }


    rep(i, m){
        cout << ans[i] << " ";
    }
    cout << "\n";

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
