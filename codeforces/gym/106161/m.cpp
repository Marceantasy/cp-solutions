// 106161M - Meeting for Meals
// https://codeforces.com/gym/106161/problem/M
// Accepted: https://codeforces.com/gym/106161/submission/354381550

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e6+5, M = 1e9+7;
ll n, m, k, dis1[mxN], dis2[mxN], frm[mxN], a[mxN], ans[mxN];
bool vis[mxN];
vector<pair<ll, ll>> adj[mxN];


void dijkstra1(int st){
    rep(i, n+1) dis1[i] = 1e18;
    dis1[st] = 0;
    priority_queue<ar<ll, 2>, vector<ar<ll, 2>>, greater<ar<ll, 2>>> pq;
    pq.push({0, st});
    while(pq.size()){
        ar<ll, 2> u = pq.top();
        pq.pop();
        if(u[0] > dis1[u[1]]) continue;
        for(pair<ll, ll> v : adj[u[1]]){
            if(dis1[v.second] > u[0] + v.first){
                dis1[v.second] = u[0] + v.first;
                pq.push({dis1[v.second], v.second});
            }
        }
    }
}

void dijkstra2(){
    rep(i, n+1) dis2[i] = 1e18;
    priority_queue<ar<ll, 2>, vector<ar<ll, 2>>, greater<ar<ll, 2>>> pq;
    rep(i, k){
        dis2[a[i]] = 0;
        frm[a[i]] = a[i];
        pq.push({0, a[i]});
    }
    while(pq.size()){
        ar<ll, 2> u = pq.top();
        pq.pop();
        if(u[0] > dis2[u[1]]) continue;
        for(pair<ll, ll> v : adj[u[1]]){
            if(dis2[v.second] > u[0] + v.first){
                dis2[v.second] = u[0] + v.first;
                frm[v.second] = frm[u[1]];
                pq.push({dis2[v.second], v.second});
            }
        }
    }
}

void init(int lim){
    rep(i, lim+4){
        adj[i].clear();
    }
}


void solve(){
    cin >> n >> m >> k;
    init(n);
    rep(i, k){
        cin >> a[i], --a[i];
        ans[a[i]] = 1e18;
    }
    rep(i, m){
        ll u, v, w;
        cin >> u >> v >> w, --u, --v;
        adj[u].push_back({w, v});
        adj[v].push_back({w, u});
    }
    dijkstra1(0);
    dijkstra2();
    ll mx = 0;
    rep(i, k) mx = max(mx, dis1[a[i]]);
    rep(u, n){
        for(pair<ll, ll> v : adj[u]){
            if(min(dis1[u]+ v.first + dis2[v.second], dis1[v.second] + v.first + dis2[u]) <= mx && frm[u] != frm[v.second]){
                ll f = dis2[u] + dis2[v.second] + v.first;
                ans[frm[u]] = min(ans[frm[u]], f);
                ans[frm[v.second]] = min(ans[frm[v.second]], f);
            }
        }
    }
    cout << fixed << setprecision(1);
    rep(i, k){
        cout << mx - (ans[a[i]]/2.0) << " ";
    }
    cout << "\n";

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
