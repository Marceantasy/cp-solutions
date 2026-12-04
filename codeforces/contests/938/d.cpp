// 938D - Buy a Ticket
// https://codeforces.com/contest/938/problem/D
// Accepted: https://codeforces.com/contest/938/submission/309538278

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
vector<ar<ll, 2>> adj[mxN];
ll dis[mxN], n, m, a[mxN];
priority_queue<ar<ll, 2>, vector<ar<ll, 2>>, greater<ar<ll, 2>>> pq; 

void dijkstra(){
    while(pq.size()){
        ar<ll, 2> u = pq.top();
        pq.pop();
        if(u[0] > dis[u[1]]) continue;
        for(ar<ll, 2> v : adj[u[1]]){
            if(dis[v[1]] > v[0] + u[0]){
                dis[v[1]] = v[0] + u[0];
                pq.push({dis[v[1]], v[1]});
            }
        }
    }
}

void solve(){
    cin >> n >> m;
    rep(i, m){
        ll x, y, w;
        cin >> x >> y >> w, --x, --y;
        w <<= 1;
        adj[x].push_back({w, y});
        adj[y].push_back({w, x});
    }
    rep(i, n){
        cin >> a[i];
        dis[i] = a[i];
        pq.push({dis[i], i});
    }   
    dijkstra();
    rep(i, n){
        cout << dis[i] << " ";
    }
    cout << "\n";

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
