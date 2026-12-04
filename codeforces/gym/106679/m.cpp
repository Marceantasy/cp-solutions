// 106679M - Microwave
// https://codeforces.com/gym/106679/problem/M
// Accepted: https://codeforces.com/gym/106679/submission/395020799

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;
int n, m, k;
vector<ar<ll, 3>> adj[mxN];
ll dis[12][mxN];

void dijkstra(ll s){
    memset(dis, 0x3f, sizeof(dis));
    dis[s][0] = 0;
    priority_queue<ar<ll, 3>, vector<ar<ll, 3>>, greater<ar<ll, 3>>> pq; // {dis, k, node}
    pq.push({0, 0, s});
    while(pq.size()){
        ar<ll, 3> u = pq.top();
        pq.pop();
        if(u[0] > dis[u[1]][u[2]]) continue;
        for(ar<ll, 3> v : adj[u[2]]){
            if(dis[u[1]][v[0]] > v[1] + u[0]){
                dis[u[1]][v[0]] = v[1] + u[0];
                pq.push({dis[u[1]][v[0]], u[1], v[0]});
            }
            if(v[2] != -1 && u[1]+1 <= k && dis[u[1]+1][v[0]] > v[2] + u[0]){
                dis[u[1]+1][v[0]] = v[2]+u[0];
                pq.push({dis[u[1]+1][v[0]], u[1]+1, v[0]});
            }
        }
    }

}

void solve(){
    cin >> n >> m >> k;
    rep(i, m){
        ll a, b, f, w;
        cin >> a >> b >> f >> w, --a, --b;
        adj[a].push_back({b, f, w});
        adj[b].push_back({a, f, w});
    }
    dijkstra(0);
    ll ans = 1e18;
    rep(i, k+1){
        ans = min(ans, dis[i][n-1]);
    }
    cout << ans << "\n";
}


signed main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
