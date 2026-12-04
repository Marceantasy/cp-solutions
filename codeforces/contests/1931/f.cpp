// 1931F - Chat Screenshots
// https://codeforces.com/contest/1931/problem/F
// Accepted: https://codeforces.com/contest/1931/submission/249390116

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(ll i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M =1e9+7;
int n, k, id[mxN];
vector<int> adj[mxN];
set<pair<int, int>> s;

void solve(){
    s.clear();
    memset(id, 0, sizeof(id));

    cin >> n >> k;
    rep(i, k){
        vector<int> a(n);
        rep(j, n){
            cin >> a[j];
            if(j > 1){
                s.insert({a[j-1], a[j]});
            }
        }
    }
    for(auto v : s){
        adj[v.first].push_back(v.second);
        id[v.second]++;
    }
    bool flag = true;
    queue<int> q;
    vector<int> f;
    for(int i = 1; i<=n; ++i){
        if(id[i] == 0){
            q.push(i);
        }
    }
    while(q.size()){
        int u = q.front();
        f.push_back(u);
        q.pop();
        for(auto v : adj[u]){
            id[v]--;
            if(id[v] == 0){
                q.push(v);
            }
        }
    }
    if(f.size() == n){
        cout << "YES\n";
    }else{
        cout << "NO\n";
    }
    rep(i, n+1){
        adj[i].clear();
    }
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
