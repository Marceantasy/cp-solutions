// 2071C - Trapmigiano Reggiano
// https://codeforces.com/contest/2071/problem/C
// Accepted: https://codeforces.com/contest/2071/submission/308391311

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 998244353;
int n, dis[mxN], p[mxN];
vector<int> adj[mxN];

void init(){
    for(int i = 0; i<n; ++i){
        adj[i].clear();
        dis[i] = 1e9;
        p[i] = i;
    }
}

void solve(){
    int st, en;
    cin >> n >> st >> en, --st, --en;
    init();
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b; 
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    queue<int> q;
    q.push(en);
    dis[en] = 0;
    while(q.size()){
        int u = q.front();
        q.pop();
        for(int v : adj[u]){
            if(dis[v] > 1e8){
                dis[v] = dis[u]+1;
                q.push(v);
            }
        }
    }
    
    sort(p, p+n, [&](int x, int y){
        return dis[x] > dis[y];
    });
    for(int i = 0; i<n; ++i){
        cout << p[i]+1 << " ";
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
    cin >> t;
    while(t--){
        solve();
    }
}
