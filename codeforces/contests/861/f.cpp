// 861F - Wizard's Tour
// https://codeforces.com/contest/861/problem/F
// Accepted: https://codeforces.com/contest/861/submission/360919536

#include <bits/stdc++.h>

using namespace std;

#define sz(x) (int)x.size()
#define rep(i, n) for (int i = 0; i < (int)n; i++)
#define repx(i, k, n) for (int i = k; i < (int)n; i++)
#define ll long long
#define vl vector<ll>
#define vi vector<int>
#define ar array

using pii = pair<int, int>;

const int mxN = 2e5+5;

int n, m;
vector<int> adj[mxN];
bool vis[mxN];
vector<ar<int, 3>> ans;
vector<int> rem[mxN];

void dfs(int u = 0, int p = -1){
    // cout << u+1 << "    DBG" << endl;
    vis[u] = 1;
    for(int v : adj[u]){
        if(vis[v] && v != p){
            rem[u].push_back(v);
        }
    }
    for(int v : adj[u]){
        if(!vis[v]){
            dfs(v, u);
        }
    }
    if(p != -1){
        rem[u].push_back(p);
    }
    for(int i = 0; i+1<rem[u].size(); i+=2){
        ans.push_back({rem[u][i], u, rem[u][i+1]});
    }

    if(rem[u].size() % 2 == 1 && p != -1){
        rem[p].push_back(u);
    }

}

void solve(){
    cin >> n >> m;
    rep(i, m){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    memset(vis, 0, sizeof(vis));
    
    rep(i, n){
        if(!vis[i]){
            dfs(i);
        }
    }
    cout << ans.size() << endl;
    for(ar<int, 3> v : ans){
        cout << v[0] + 1 << " " << v[1] + 1 << " " << v[2] + 1 << endl;
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while (t--){
        solve();
    }
}
