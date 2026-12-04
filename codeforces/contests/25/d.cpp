// 25D - Roads not only in Berland
// https://codeforces.com/contest/25/problem/D
// Accepted: https://codeforces.com/contest/25/submission/306277581

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e3+5, M = 1e9+7; 

bool vis[mxN];
vector<int> adj[mxN];
vector<pair<int, int>> ff;
set<pair<int, int>> ss;
void dfs(int u, int p = -1){
    vis[u] = true;
    for(int v : adj[u]){
        if(!vis[v]){
            dfs(v, u);
        }else if(v != p){
            if(ss.find({min(u, v), max(u, v)}) != ss.end()) continue;
            ss.insert({min(u, v), max(u, v)});
            ff.push_back({u, v});
        }
    }
}

void solve(){
    int n;
    cin >> n;
    memset(vis, 0, sizeof(vis));
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    vector<int> uniques;
    ff.push_back({-1, -1});
    for(int i = 0; i<n; ++i){
        if(!vis[i]) {
            dfs(i);
            uniques.push_back(i);
        }
    }
    
    cout << uniques.size()-1 << "\n";
    for(int i = 1; i<uniques.size(); ++i){
        cout << ff[i].first+1 << " " << ff[i].second+1 << " " << uniques[0]+1 << " " << uniques[i]+1 << "\n";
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
