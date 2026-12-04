// 690C2 - Brain Network (medium)
// https://codeforces.com/contest/690/problem/C2
// Accepted: https://codeforces.com/contest/690/submission/103140386

#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 2e5, M=1e9+7;
int n, m, ans, d[mxN];
bool vis[mxN];
vector<int> adj[mxN];

void dfs(int u = 0){
    vis[u] = true;
    for(int v:adj[u]){
        if(!vis[v]){
            dfs(v);
            ans = max(ans, d[u]+d[v]+1);
            d[u] = max(d[u], d[v]+1);
        }
    }
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> n >> m;
    for(int i = 0, p, q; i<m; ++i){
        cin >> p >> q, --q, --p;
        adj[p].push_back(q);
        adj[q].push_back(p);
    }
    ans = 0;
    dfs();
    cout << ans;
}
