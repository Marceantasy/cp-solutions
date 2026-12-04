// 105789A - Ananna
// https://codeforces.com/gym/105789/problem/A
// Accepted: https://codeforces.com/gym/105789/submission/311467347

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 5e3+5, M = 1e9+7;
int n, m;
vector<pair<int, char>> adj[mxN], adj_r[mxN];
bool mp[mxN][mxN];
 
void calc(int a, int b){
    if(mp[a][b]) return;
    mp[a][b] = true;
    for(pair<int, char> f1 : adj_r[a]){
        for(pair<int, char> f2 : adj[b]){
            if(f1.second == f2.second) calc(f1.first, f2.first);
        }
    }
}
 
void solve(){
    cin >> n >> m;
    vector<pair<int, int>> st_pts;
    memset(mp, 0, sizeof(mp));
    rep(i, m){
        int a, b;
        char c;
        cin >> a >> b >> c, --a, --b;
        adj[a].push_back({b, c});
        adj_r[b].push_back({a, c});
        st_pts.push_back({a, b});
    }
    rep(i, n){
        st_pts.push_back({i, i});
    }
    for(int i = 0; i<st_pts.size(); ++i){
        calc(st_pts[i].first, st_pts[i].second);
    }
    ll ans = 0;
    rep(i, n){
        rep(j, n){
            ans += (mp[i][j] && i != j);
        }
    }
    cout << ans << "\n";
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
