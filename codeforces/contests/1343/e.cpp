// 1343E - Weights Distributing
// https://codeforces.com/contest/1343/problem/E
// Accepted: https://codeforces.com/contest/1343/submission/318664689

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
ll n, m, a, b, c, dis[3][mxN], p[mxN], pref[mxN];
vector<int> adj[mxN];

void init(){
    memset(dis, 0x3f, sizeof(dis));
    rep(i, n) adj[i].clear();
}

void bfs(int s, int id){
    dis[id][s] = 0;
    queue<ll> q;
    q.push(s);
    while(q.size()){
        int u = q.front();
        q.pop();
        for(int v : adj[u]){
            if(dis[id][v] > dis[id][u]+1){
                dis[id][v] = dis[id][u]+1;
                q.push(v);
            }
        }
    }
}

void solve(){   
    cin >> n >> m >> a >> b >> c, --a, --b, --c;
    init();

    rep(i, m) cin >> p[i];
    sort(p, p+m);
    pref[0] = 0;
    rep(i, m){
        pref[i+1] = p[i] + pref[i];
    }
    rep(i, m){
        int x, y;
        cin >> x >> y, --x, --y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    bfs(a, 0);
    bfs(b, 1);
    bfs(c, 2);
    
    ll ans = 1e18;
    // for(int i = 0; i<=m; ++i){
    //     cout << pref[]
    // }
    rep(i, n){
        if(dis[0][i] + dis[1][i] + dis[2][i] > m) continue;
        // cout << i << " : " << dis[0][i] << " " << dis[1][i] << " " << dis[2][i] << "\n"; 
        ans = min(ans, pref[dis[1][i]] + pref[dis[0][i] + dis[1][i] + dis[2][i]]);
    }
    cout << ans << "\n";
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
