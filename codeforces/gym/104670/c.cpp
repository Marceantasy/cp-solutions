// 104670C - Customs Controls
// https://codeforces.com/gym/104670/problem/C
// Accepted: https://codeforces.com/gym/104670/submission/250272192

#include <bits/stdc++.h>

using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
vector<int> adj1[mxN], adj2[mxN], where[mxN];
ll dis[mxN], a[mxN];
int n, m, k;
bool vis[mxN], ok[mxN];
char ch[mxN];

void dijkstra(int start){
    memset(dis, 0x3f, sizeof(dis));
    priority_queue<ar<ll, 2>, vector<ar<ll, 2>>, greater<ar<ll, 2>>> pq;
    dis[start] = a[start];
    pq.push({a[start], start});
    while(pq.size()){
        ar<ll, 2> u = pq.top();
        pq.pop();
        if(dis[u[1]] < u[0]) continue;
        for(ll v : adj1[u[1]]){
            if(dis[v] > u[0]+a[v]){
                where[v].clear();
                dis[v] = u[0]+a[v];
                pq.push({dis[v], v});
            }
            if(dis[v] == u[0] + a[v]){
                where[v].push_back(u[1]);
            }
        }
    }
}

void dfsxd(int u){
    vis[u] = 1;
    //cout << u << "alone test \n";
    for(int v : where[u]){
        //cout << u << " " << v << "here \n";
        adj2[v].push_back(u);
        adj2[u].push_back(v);
        if(!vis[v]) dfsxd(v);
    }
}

void solve(){
    cin >> n >> m >> k;
    rep(i, n){
        cin >> a[i];
    }
    bool special = 0;
    rep(i, m){
        int fa, fb;
        cin >> fa >> fb, --fa, --fb;
        if(fa > fb) swap(fa, fb);
        if(fa == 0 && fb == n-1) special = 1;
        adj1[fa].push_back(fb);
        adj1[fb].push_back(fa);
    }
    dijkstra(0);
    memset(vis, 0, sizeof(vis));
    memset(ok, 0, sizeof(ok));
    dfsxd(n-1);
    pair<int, char> f1, f2;
    if(k >= n-k){
        f1 = {k, 'N'};
        f2 = {n-k, 'S'};
    }else{
        f1 = {n-k, 'S'};
        f2 = {k, 'N'}; 
    }
    if(special && n == 2 && k == 1){
        cout << "impossible\n";
        return;
    }
    ch[0] = f1.second;
    ok[0] = true;
    f1.first -= 1;
    vector<int> f;
    for(int i = 0; i<adj2[0].size(); ++i){
        if(f1.first){
            ch[adj2[0][i]] = f1.second;
            ok[adj2[0][i]] = true;
            f1.first--;
        }else{
            f.push_back(adj2[0][i]);
            ch[adj2[0][i]] = f2.second;
            ok[adj2[0][i]] = true;
            f2.first--;
        }
    }
    for(int v1 : f){
        for(int v2 : adj2[v1]){
            if(!ok[v2]){
                ch[v2] = f2.second; 
                ok[v2] = true;
                f2.first--;
            }
        }
    }
    for(int i = 0; i<n; ++i){
        if(!ok[i]){
            if(f1.first){
                ch[i] = f1.second;
                f1.first--;
            }else{
                ch[i] = f2.second;
                f2.first--;
            }
        }
    }
    rep(i, n) cout << ch[i]; 
    cout << "\n";

}
 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1;
    while(t--){
        solve();
    }
}
