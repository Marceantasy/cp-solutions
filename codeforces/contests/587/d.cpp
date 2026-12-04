// 587D - Duff in Mafia
// https://codeforces.com/contest/587/problem/D
// Accepted: https://codeforces.com/contest/587/submission/395948035

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const ll mxN = 5e4+5, M = 1e9+7;
int n, m, N;
ar<int, 3> edg[mxN];
int et[mxN], res[mxN];
vector<int> adj[mxN];
vector<ar<int, 2>> pr;

struct two_sat {
    int n;
    vector<vector<int>> g, gr; // gr is the reversed graph
    vector<int> comp, topological_order, answer; // comp[v]: ID of the SCC containing node v
    vector<bool> vis;

    two_sat() {}

    two_sat(int _n) { init(_n); }

    void init(int _n) {
        n = _n;
        g.assign(2 * n, vector<int>());
        gr.assign(2 * n, vector<int>());
        comp.resize(2 * n);
        vis.resize(2 * n);
        answer.resize(2 * n);
    }

    void add_edge(int u, int v) {
        g[u].push_back(v);
        gr[v].push_back(u);
    }

    // For the following three functions
    // int x, bool val: if 'val' is true, we take the variable to be x. Otherwise we take it to be x's complement.

    // At least one of them is true
    void add_clause_or(int i, bool f, int j, bool g) {
        add_edge(i + (f ? n : 0), j + (g ? 0 : n));
        add_edge(j + (g ? n : 0), i + (f ? 0 : n));
    }

    // Only one of them is true
    void add_clause_xor(int i, bool f, int j, bool g) {
        add_clause_or(i, f, j, g);
        add_clause_or(i, !f, j, !g);
    }

    // Both of them have the same value
    void add_clause_and(int i, bool f, int j, bool g) {
        add_clause_xor(i, !f, j, g);
    }

    // Topological sort
    void dfs(int u) {
        vis[u] = true;

        for (const auto &v : g[u])
            if (!vis[v]) dfs(v);

        topological_order.push_back(u);
    }

    // Extracting strongly connected components
    void scc(int u, int id) {
        vis[u] = true;
        comp[u] = id;

        for (const auto &v : gr[u])
            if (!vis[v]) scc(v, id);
    }

    // Returns true if the given proposition is satisfiable and constructs a valid assignment
    bool satisfiable() {
        fill(vis.begin(), vis.end(), false);

        for (int i = 0; i < 2 * n; i++)
            if (!vis[i]) dfs(i);

        fill(vis.begin(), vis.end(), false);
        reverse(topological_order.begin(), topological_order.end());

        int id = 0;
        for (const auto &v : topological_order)
            if (!vis[v]) scc(v, id++);

        // Constructing the answer
        for (int i = 0; i < n; i++) {
            if (comp[i] == comp[i + n]) return false;
            answer[i] = (comp[i] > comp[i + n] ? 1 : 0);
        }

        return true;
    }
};

bool chk(ll x){
    two_sat ts(N);
    for(auto &q : pr) ts.add_clause_or(q[0], 1, q[1], 1);
    int p = m;
    rep(v, n){
        int k = adj[v].size();
        rep(i, k){
            int e = adj[v][i];
            ts.add_clause_or(e, 0, p+i, 1);
            if(i){
                ts.add_clause_or(p+i-1, 0, p+i, 1);
                ts.add_clause_or(p+i-1, 0, e, 0);
            }
        }
        p += k;
    }
    rep(e, m){ 
        if(et[e] > x) ts.add_clause_or(e, 0, e, 0);
    }
    if(!ts.satisfiable()) return 0;
    rep(i, m) res[i] = ts.answer[i];
    return 1;
}

void solve(){
    cin >> n >> m;
    N = 3*m;
    vector<ll> vals;
    vals.push_back(0);
    rep(i, m){
        cin >> edg[i][0] >> edg[i][1] >> edg[i][2] >> et[i], --edg[i][0], --edg[i][1];
        adj[edg[i][0]].push_back(i);
        adj[edg[i][1]].push_back(i);
        vals.push_back(et[i]);
    }
    rep(v, n){
        sort(adj[v].begin(), adj[v].end(), [](int a, int b){
            return edg[a][2] < edg[b][2]; 
        });
        int k = adj[v].size();
        int cnt = 0;
        for(int i = 0, j; i<k; i = j){
            j = i;
            while(j<k && edg[adj[v][j]][2] == edg[adj[v][i]][2]) ++j;
            if(j-i > 2){
                cout << "No\n";
                return;
            }
            if(j-i == 2){
                ++cnt;
                pr.push_back({adj[v][i], adj[v][i+1]});
            }
        }
        if(cnt > 1){
            cout << "No\n";
            return;
        }
    }
    if(!chk(2e9)){
        cout << "No\n";
        return;
    }
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());
    int l = 0, r = vals.size()-1;
    while(l < r){
        int md = (l+r)/2;
        if(chk(vals[md])) r = md;
        else l = md+1;
    }
    chk(vals[l]);
    vector<int> ans;
    rep(i, m){
        if(res[i]) ans.push_back(i+1);
    }

    cout << "Yes\n" << vals[l] << " " << ans.size() << "\n";
    for(int x : ans) cout << x << " ";
    cout << "\n";
}

signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
