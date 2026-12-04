// 1454E - Number of Simple Paths
// https://codeforces.com/contest/1454/problem/E
// Accepted: https://codeforces.com/contest/1454/submission/309263663

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;
ll n, cnt[mxN], pp[mxN];
bool marked[mxN];
vector<int> adj[mxN]; 
bool vis[mxN]; 
bool romper = false;

void init(){
    for(int i = 0; i<n; ++i){
        cnt[i] = 0;
        marked[i] = 0;
        adj[i].clear();
        vis[i] = 0;
    }
    romper = false;
}



void dfs0(int u = 0, int p = -1){
    vis[u] = true;
    pp[u] = p;
    for(int v : adj[u]){
        if(v == p) continue;
        if(romper) break;
        if(vis[v]){
            romper = true;
            int to = u;
            marked[v] = 1;
            while(to != v){
                marked[to] = 1;
                to = pp[to];
            }
            break;
        }else{
            dfs0(v, u);
        }
    }
}

void dfs1(int u, int p = -1){
    cnt[u] = 1;
    for(int v : adj[u]){
        if(v == p || marked[v]) continue;
        dfs1(v, u);
        cnt[u] += cnt[v];
    }
}

void solve(){
    cin >> n;
    init();
    rep(i, n){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs0(0);
    rep(i, n){
        if(marked[i]){
            dfs1(i);
        }
    }
    ll ans = 0;
    rep(i, n){
        if(marked[i]){
            ans += (cnt[i]*(cnt[i]-1));
            ans += 2*(cnt[i]*(n-cnt[i]));
        }
    }
    cout << ans/2 << "\n";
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
