// 105562K - Kruidnoten
// https://codeforces.com/gym/105562/problem/K
// Accepted: https://codeforces.com/gym/105562/submission/319298229

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;
ll dist[2][mxN], n, m, k;
vector<pair<ll, ll>> adj[mxN];

void dijkstra(int st, int id){
    memset(dist[id], 0x3f, sizeof(dist[id]));
    priority_queue<ar<ll, 2>, vector<ar<ll, 2>>, greater<ar<ll, 2>>> pq;
    dist[id][st] = 0;
    pq.push({0, st});
    while(pq.size()){
        ar<ll, 2> u = pq.top();
        pq.pop();
        if(u[0] > dist[id][u[1]]) continue;
        for(pair<ll, ll> v : adj[u[1]]){
            if(dist[id][v.second] > u[0] + v.first){
                dist[id][v.second] = u[0] + v.first;
                pq.push({dist[id][v.second], v.second});
            }
        }
    }
}


void solve(){  
    cin >> n >> m >> k;
    rep(i, m){
        ll a, b, c;
        cin >> a >> b >> c, --a, --b;
        adj[a].push_back({c, b});
        adj[b].push_back({c, a});
    }
    dijkstra(0, 0);
    dijkstra(n-1, 1);
    vector<pair<ll, long double>> dis;
    bool ok = false;
    rep(i, k){
        int x;
        string fpr;
        long double pr;
        cin >> x >> fpr, --x;
        if(fpr == "1" || fpr == "1.0" || fpr == "1.00" || fpr == "1.000" || fpr == "1.0000") ok = true; // wtf este problema
        pr = stold(fpr);
        dis.push_back({dist[0][x] + dist[1][x], pr});
    }
    sort(dis.begin(), dis.end());
    long double complemento = 1.0;
    long double ans = 0;
    rep(i, k){
        ans += dis[i].second * complemento * (long double)(dis[i].first);
        complemento *= (1.0 - dis[i].second);
    }
    if(ok){
        cout << ans << "\n";
    }else{
        cout << "impossible\n";
    }
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    cout << fixed << setprecision(9);
    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
