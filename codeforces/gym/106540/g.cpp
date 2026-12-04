// 106540G - Group forming
// https://codeforces.com/gym/106540/problem/G
// Accepted: https://codeforces.com/gym/106540/submission/377446299

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;
vector<int> adj[mxN];
bool vis[mxN];
vector<int> who[mxN];

void dfs(int u, int idx){
    vis[u] = true;
    who[idx].push_back(u);
    for(int v : adj[u]){
        if(!vis[v]){
            dfs(v, idx);
        }
    }
}

void solve(){
    int n, m;
    cin >> n >> m;
    memset(vis, 0, sizeof(vis));
    rep(i, n){
        who[i].clear();
        adj[i].clear();
    }
    rep(i, m){
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    int idx = 0;
    multiset<pair<int, int>> reps;
    rep(i, n){
        if(!vis[i]){
            dfs(i, idx);
            reps.insert({who[idx].size(), idx});
            idx++;
        }
    }

    vector<pair<int, int>> ans;
    while(reps.size() >= 2){
        pair<int, int> f1 = *reps.rbegin();
        reps.erase(f1);
        pair<int, int> f2 = *reps.rbegin();
        reps.erase(f2);
        ans.push_back({who[f1.second].back(), who[f2.second].back()});
        who[f1.second].pop_back();
        who[f2.second].pop_back();
        if(who[f1.second].size()) reps.insert({who[f1.second].size(), f1.second});
        if(who[f2.second].size()) reps.insert({who[f2.second].size(), f2.second});
    }
    cout << ans.size() << "\n";
    for(pair<int, int> v : ans){
        cout << v.first << " " << v.second << "\n";
    }
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
