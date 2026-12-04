// 104252H - Horse Race
// https://codeforces.com/gym/104252/problem/H
// Accepted: https://codeforces.com/gym/104252/submission/343055630

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define vi vector<int>
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 1e6+5, M = 1e9+7;

class Dinic{
public:
    struct Edge { int to, rev; ll f, c; };
    int n, t_; vector<vector<Edge>> G;
    vl D; vi q, W;
    bool bfs(int s, int t){
        W.assign(n, 0); D.assign(n, -1); D[s] = 0;
        int f = 0, l = 0; q[l++] = s;
        while(f < l){
            int u = q[f++];
            for(const Edge &e : G[u]) if(D[e.to] == -1 && e.f < e.c){
                D[e.to] = D[u] +1, q[l++] = e.to;
            }
        }
        return D[t] != -1;
    }
    ll dfs(int u, ll f){
        if(u == t_) return f;
        for(int &i = W[u]; i < (int)G[u].size(); ++i){
            Edge &e = G[u][i]; int v = e.to;
            if(e.c <= e.f || D[v] != D[u] + 1) continue;
            ll df = dfs(v, min(f, e.c - e.f));
            if(df > 0) { e.f += df, G[v][e.rev].f -= df; return df; }
        }
        return 0;
    }

    Dinic(int N) : n(N), G(N), D(N), q(N) {}
    void addEdge(int u, int v, ll cap){
        G[u].push_back({v, (int)G[v].size(), 0, cap});
        G[v].push_back({u, (int)G[u].size() - 1, 0, 0});
    }

    ll maxFlow(int s, int t){
        t_ = t; ll ans = 0;
        while(bfs(s, t)) while(ll dl = dfs(s, LLONG_MAX)) ans += dl;
        return ans;
    }
};

void solve(){
    int n;
    cin >> n;
    vector<string> s(n);

    Dinic dinic(2*n+2);
    int start = 2*n;
    int finish = start+1;

    map<string, int> mp;
    rep(i, n){
        cin >> s[i];
        mp[s[i]] = i;
    }
    int q;
    cin >> q;
    vector<int> mx(n, 0);
    vector<vector<int>> can(n, vector<int>(n, 1));
    while(q--){
        int M, W;
        cin >> M >> W, --W;
        vector<int> ables(n, 0);
        rep(i, M){
            string ss;
            cin >> ss;
            ables[mp[ss]] = 1;
            mx[mp[ss]] = max(mx[mp[ss]], W);
        }
        rep(i, n){
            if(!ables[i]){
                can[i][W] = 0;
            }
        }

    }
    rep(i, n){
        dinic.addEdge(start, i, 1);
        dinic.addEdge(n+i, finish, 1);
        for(int x = mx[i]; x<=n-1; ++x){
            if(can[i][x]) dinic.addEdge(i, n+x, 1);
            // dinic.addEdge(i, n+mx[i], 1);
        }
    }
    dinic.maxFlow(start, finish);
    vector<int> p(n, -1), used(n, 0);

    for(int i = 0; i<n; ++i){
        for(auto v : dinic.G[i]){
            if(v.f == 1){
                // cout << i << " " << v.to << " " << v.c << " " << v.f << "    EDG\n";
                p[v.to-n] = i;
                used[i] = 1;
                break;
            }
        }
    }

    vector<int> res;
    rep(i, n){
        if(!used[i]) res.push_back(i); 
    }
    sort(res.begin(), res.end(), [&](int i, int j){
        return mx[i] > mx[j];
    });
    rep(i, n){
        if(p[i] == -1){
            cout << s[res.back()] << " ";
            res.pop_back();
        }else{
            cout << s[p[i]] << " ";
        }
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
 
    // cin >> T;
    while(T--){
        solve();
    }
}
