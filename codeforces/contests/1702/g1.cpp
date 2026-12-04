// 1702G1 - Passable Paths (easy version)
// https://codeforces.com/contest/1702/problem/G1
// Accepted: https://codeforces.com/contest/1702/submission/306601837

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 
int tin[mxN], d[mxN], up[26][mxN], tim = 0;
vector<int> adj[mxN];

void dfs(int u = 0, int pp = 0, int depth = 0){
    tin[u] = tim++;
    up[0][u] = pp;
    for(int x = 1; x<=25; ++x){
        up[x][u] = up[x-1][up[x-1][u]];
    }
    d[u] = depth;
    for(int v : adj[u]){
        if(v == pp) continue;
        dfs(v, u, depth+1);
    }
}

int lca(int a, int b){
    if(d[a] > d[b]) swap(a, b);
    int diff = d[b]-d[a];
    for(int x = 0; x<=25; ++x){
        if(diff & (1<<x)) b = up[x][b];
    }
    for(int x = 25; x>=0; --x){
        if(up[x][a] != up[x][b]){
            a = up[x][a];
            b = up[x][b];
        }
    }
    if(a == b) return a;
    return up[0][a];
}

int dis(int a, int b){
    return d[a] + d[b] - 2*d[lca(a, b)];
}

void solve(){
    memset(up, 0, sizeof(up));
    int n;
    cin >> n;
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs();
    int q;
    cin >> q;
    while(q--){
        int m;
        cin >> m;
        vector<int> c(m);
        int ff = -1;
        rep(i, m){
            cin >> c[i];
            --c[i];
            if(ff == -1) ff = c[i];
            else if(d[ff] < d[c[i]]) ff = c[i];
        }

        int mxdis = -1, r = -1;
        sort(c.begin(), c.end(), [&](int a, int b){
            return tin[a] < tin[b];
        });
        rep(i, m){
            if(dis(ff, c[i]) > mxdis){
                mxdis = dis(ff, c[i]);
                r = c[i];
            }
        }

        bool can = true;
        rep(i, m){
            if(dis(c[i], ff) + dis(c[i], r) != dis(ff, r)) can = false;
        }
        cout << (can ? "YES\n" : "NO\n");
    }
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
