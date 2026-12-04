// 105053C - Clever Cell Choices
// https://codeforces.com/gym/105053/problem/C
// Accepted: https://codeforces.com/gym/105053/submission/343065275

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vi vector<int>
#define vl vector<ll>
const int mxN = 2e5+5, M = 1e9+7;

class Dinic{
    struct Edge {int to, rev; ll f, c;};
    int n, t_; vector<vector<Edge>> G;
    vl D; vi q, W;
    bool bfs(int s, int t){
        W.assign(n, 0); D.assign(n, -1); D[s] = 0;
        int f = 0, l = 0; q[l++] = s;
        while (f < l){
            int u = q[f++];
            for (const Edge &e : G[u]) if (D[e.to] == -1 && e.f < e.c)
                D[e.to] = D[u] + 1, q[l++] = e.to;
        }
        return D[t] != -1;
    }
    ll dfs(int u, ll f){
        if(u == t_) return f;
        for(int &i = W[u]; i<(int)G[u].size(); ++i){
            Edge &e = G[u][i]; int v = e.to;
            if(e.c <= e.f || D[v] != D[u] + 1) continue;
            ll df = dfs(v, min(f, e.c - e.f));
            if(df > 0) { e.f += df, G[v][e.rev].f -= df; return df; }
        }
        return 0;
    }
public:
    Dinic(int N) : n(N), G(N), D(N), q(N) {}
    void addEdge(int u, int v, ll cap){
        G[u].push_back({v, (int)G[v].size(), 0, cap});
        G[v].push_back({u, (int)G[u].size()-1, 0, 0});
    }
    ll maxFlow(int s, int t){
        t_ = t; ll ans = 0;
        while(bfs(s, t)) while(ll dl = dfs(s, LLONG_MAX)) ans += dl;
        return ans;
    }
};

int dx[] = {-1, 0, 1, 0};
int dy[] = {0, 1, 0, -1};

int n, m;
char s[55][55];

bool e(int i, int j){
    return i >= 0 && i < n && j >= 0 && j < m && s[i][j] != '#';
}

// void llenar(int x){
//     rep(i, 55){
//         rep(j, 55){
//             valid[i][j] = x;
//         }
//     }
// }

void solve(){
    cin >> n >> m; 
    rep(i, n){
        rep(j, m){
            cin >> s[i][j];
        }
    }
    // llenar(1);
    int mx = 0;
    Dinic dinic(n*m+2);
    int start = n*m;
    int finish = start+1;
    rep(i, n){
        rep(j, m){
            if(!e(i, j)) continue;
            if((i+j)%2 == 1){
                dinic.addEdge(i*m + j, finish, 1);
                continue;
            } 
            dinic.addEdge(start, i*m + j, 1);
            rep(fd, 4){
                int ni = i + dx[fd];
                int nj = j + dy[fd];
                if(e(ni, nj)){
                    dinic.addEdge(i*m + j, ni*m + nj, 1);
                }
            }
        }
    }
    int ans = 0;
    int ffmx = dinic.maxFlow(start, finish);
    rep(i2, n){
        rep(j2, m){
            if(s[i2][j2] == '.'){
                Dinic dinic2(n*m+2);
                // valid[i2][j2] = 0;
                s[i2][j2] = '#';
                rep(i, n){
                    rep(j, m){
                        if(!e(i, j)) continue;
                        if((i+j)%2 == 1){
                            dinic2.addEdge(i*m + j, finish, 1);
                            continue;
                        } 
                        dinic2.addEdge(start, i*m + j, 1);
                     
                        rep(fd, 4){
                            int ni = i + dx[fd];
                            int nj = j + dy[fd];
                            if(e(ni, nj)){
                                dinic2.addEdge(i*m + j, ni*m + nj, 1);
                            }
                        }
                    }
                }
                // valid[i2][j2] = 1;
                s[i2][j2] = '.';
                ans += (ffmx == dinic2.maxFlow(start, finish));
            }
        }
    }
    cout << ans << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin); // afdlkafj
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
