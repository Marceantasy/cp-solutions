// 1473E - Minimum Path
// https://codeforces.com/contest/1473/problem/E
// Accepted: https://codeforces.com/contest/1473/submission/395934044

#include <queue>
#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7;
int n, m;
vector<pair<ll, ll>> adj[mxN];
ll dis[2][2][mxN];

void dijkstra(int s){
    memset(dis, 0x3f, sizeof(dis));
    priority_queue<ar<ll, 4>, vector<ar<ll, 4>>, greater<ar<ll, 4>>> pq; // {dis, mx, mn, node}
    pq.push({0, 0, 0, s}); 
    while(pq.size()){
        ar<ll, 4> u_ = pq.top();
        pq.pop();
        ll dist = u_[0];
        ll s1 = u_[1];
        ll s2 = u_[2];
        ll u = u_[3];
        if(dist > dis[s1][s2][u]) continue;
        for(pair<ll, ll> v : adj[u]){
            if(dis[s1][s2][v.second] > dist + v.first){
                dis[s1][s2][v.second] = dist + v.first;
                pq.push({dis[s1][s2][v.second], s1, s2, v.second});
            }
            if(!s1 && dis[s1^1][s2][v.second] > dist){
                dis[s1^1][s2][v.second] = dist;
                pq.push({dis[s1^1][s2][v.second], s1^1, s2, v.second});
            }
            if(!s2 && dis[s1][s2^1][v.second] > dist + 2*v.first){
                dis[s1][s2^1][v.second] = dist + 2*v.first;
                pq.push({dis[s1][s2^1][v.second], s1, s2^1, v.second});
            }
            if(!s1 && !s2 && dis[s1^1][s2^1][v.second] > dist + v.first){
                dis[s1^1][s2^1][v.second] = dist + v.first;
                pq.push({dis[s1^1][s2^1][v.second], s1^1, s2^1, v.second});
            }
        }
    }
}


void solve(){
    cin >> n >> m; 
    rep(i, m){
        ll a, b, c;
        cin >> a >> b >> c, --a, --b;
        adj[a].push_back({c, b});
        adj[b].push_back({c, a});
    }
    dijkstra(0);
    for(int i = 1; i<n; ++i){
        cout << dis[1][1][i] << " ";
    }
    cout << "\n";
}
 
 
signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
