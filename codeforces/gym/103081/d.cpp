// 103081D - Jogging
// https://codeforces.com/gym/103081/problem/D
// Accepted: https://codeforces.com/gym/103081/submission/340809858

#include<bits/stdc++.h>

using namespace std;

#define rep(i, n) for(int i = 0; i < n; i++)

using ll = long long;
using pii = pair<int, int>;
using pli = pair<ll,int>;

const ll inf = 1e10;

vector<vector<pair<int,ll>>> adj;
vector<ll> dist;
set<pair<int,int>> view_edges;

void add_edge(int a, int b){
    if(a>b) view_edges.insert({b,a});
    if(a<=b) view_edges.insert({a,b});
}
void dijkstra(ll R){
    priority_queue< pli, vector<pli>, greater<pli> > pq;
    pq.push({0,0}); 
    dist[0]=0;
    while( !pq.empty()){
        auto [d_act, u] = pq.top();
        pq.pop();
        //cerr << u << '\n';
        if(dist[u] < d_act)
            continue;
        
        for(auto[v, delta] : adj[u]){
          //  cerr << "*"<<v  << '\n';
            if(dist[u]*2 < R)
                add_edge(u,v);
            if(d_act + delta >= dist[v])
                continue;
            dist[v] = dist[u] + delta;
            pq.push({dist[v], v}); 
        }

    }
}
void solve() {
    int n, m, L, R; cin>>n>>m>>L>>R;
    adj.resize(n);
    dist.assign(n, inf);
    rep(i, m){
        int a, b; ll l;
        cin >> a >> b >> l;
        adj[a].push_back({b,l});
        adj[b].push_back({a,l});
    }
    dijkstra(R);
    cout << view_edges.size() << '\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    //cin >> t;

    while(t--)
        solve();
}
