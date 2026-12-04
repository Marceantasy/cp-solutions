// 104197K - King of Swapping
// https://codeforces.com/gym/104197/problem/K
// Accepted: https://codeforces.com/gym/104197/submission/284089438

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
const int mxN = 2e5+5, M = 1e9+7;

vl dfs_num; 
vector<vl> g, invg;
void Kosaraju(int u, int pass, vl& S) { // pass = 1 (original), 2 (transpose)
  dfs_num[u] = 1;
  vl &neighbor = (pass == 1) ? g[u] : invg[u]; 
  for (auto it : neighbor)                  
    if (dfs_num[it] == -1)
      Kosaraju(it, pass, S);
  S.push_back(u);
}

void solve(){
    int n, m;
    cin >> n >> m;
    g.assign(n, {}); invg.assign(n, {});
    rep(i, m){
        int x, y;
        cin >> x >> y, --x, --y;
        g[x].push_back(y);
        invg[y].push_back(x);
    }
    vl S;
    dfs_num.assign(n, -1);
    for (int u = 0; u < n; ++u)
        if (dfs_num[u] == -1)
            Kosaraju(u, 1, S);
    int numSCC = 0; 
    dfs_num.assign(n, -1);
    for (int i = n-1; i >= 0; --i){
        vl comp;
        if (dfs_num[S[i]] == -1){
            numSCC++, Kosaraju(S[i], 2, comp);             // on transposed graph
        }
    }
    cout << (numSCC == 1 ? "YES\n" : "NO\n");
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
