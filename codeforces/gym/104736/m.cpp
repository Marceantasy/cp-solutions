// 104736M - Meeting Point
// https://codeforces.com/gym/104736/problem/M
// Accepted: https://codeforces.com/gym/104736/submission/289708617

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 1e5+5, M = 1e9+7;
vector<ar<ll, 2>> adj[mxN];
int P, G, n, m;
ll dis[2][mxN];
bool marked[mxN];   
 
void dijkstra(int start, int where){
    priority_queue<ar<ll, 2>, vector<ar<ll, 2>>, greater<ar<ll, 2>>> pq;
    memset(dis[where], 0x3f, sizeof(dis[where]));
    dis[where][start] = 0;
    pq.push({0, start});
    while(pq.size()){
        ar<ll, 2> u = pq.top(); 
        pq.pop();
        if(dis[where][u[1]] < u[0]) continue;
        for(ar<ll, 2> v : adj[u[1]]){
            if(marked[v[1]]) continue;
            if(dis[where][v[1]] > u[0] + v[0]){
                dis[where][v[1]] = u[0] + v[0];
                pq.push({dis[where][v[1]], v[1]});
            }
        }
    }
}
 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    memset(marked, 0, sizeof(marked));
    cin >> n >> m >> P >> G, --P, --G;
    rep(i, m){
        ll a, b, c;
        cin >> a >> b >> c, --a, --b;
        adj[a].push_back({c, b});
        adj[b].push_back({c, a});
    }
    
    dijkstra(P, 0);
    marked[G] = true;
    dijkstra(P, 1);
    dis[1][G] = 0;
    vector<int> ans;
    rep(i, n){
        if(dis[0][i] < dis[1][i] && dis[0][i] == 2*dis[0][G] && dis[0][i] <= 1e17){
            ans.push_back(i+1);
        }
    }
    if(ans.size() == 0){
        cout << "*\n";
        return 0;
    }
    for(auto val : ans){
        cout << val << " ";
    }
    cout << "\n";
}
