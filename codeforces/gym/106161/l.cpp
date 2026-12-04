// 106161L - Label Matching
// https://codeforces.com/gym/106161/problem/L
// Accepted: https://codeforces.com/gym/106161/submission/354029786

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 1e9+7;
int n, cnta[mxN], cntb[mxN], a[mxN], b[mxN], ans[mxN];
vector<int> adj[mxN];
multiset<int> msa[mxN], msb[mxN];

void init(int lim){
    rep(i, lim+3){
        adj[i].clear();
        msa[i].clear();
        msb[i].clear();
        cnta[i] = cntb[i] = 0;
        ans[i] = -1;
    }
}

void dfs1(int u = 0, int p = -1){
    cnta[u] += (a[u] == 0);
    cntb[u] += (b[u] == 0);
    for(int v : adj[u]){
        if(v == p) continue;
        dfs1(v, u);
        cnta[u] += cnta[v];
        cntb[u] += cntb[v];
    }
}

void dfs2(int u = 0, int p = -1){
    if(a[u] != 0) msa[u].insert(a[u]);
    if(b[u] != 0) msb[u].insert(b[u]);
    if(a[u] != 0 && a[u] == b[u]){
        msa[u].clear();
        msb[u].clear();
    }
    for(int v : adj[u]){
        if(v == p) continue;
        dfs2(v, u);
        if(msa[v].size() + msb[v].size() > msa[u].size() + msb[u].size()){
            swap(msa[u], msa[v]);
            swap(msb[u], msb[v]);
        }
    }
    for(int v : adj[u]){
        if(v == p) continue;
        for(int x : msb[v]){
            if(msa[u].find(x) != msa[u].end()){
                msa[u].erase(msa[u].find(x));
            }else{
                msb[u].insert(x);
            }
        }
        msb[v].clear();
    }
    for(int v : adj[u]){
        if(v == p) continue;
        for(int x : msa[v]){
            if(msb[u].find(x) != msb[u].end()){
                msb[u].erase(msb[u].find(x));
            }else{
                msa[u].insert(x);
            }
        }
        msa[v].clear();
    }
    // cout << u << " : " << cnta[u] << " " << cntb[u] << " " << msa[u].size() << " " << msb[u].size() << "    DBG\n";
    ans[u] = (cnta[u] >= msb[u].size() && cntb[u] >= msa[u].size());

}



void solve(){
    cin >> n;
    init(n);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> b[i];

    rep(i, n-1){
        int x, y;
        cin >> x >> y, --x, --y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    dfs1();
    dfs2();

    // rep(i, n){
    //     cout << i+1 << " : " << cnta[i] << " " << cntb[i] << "\n";
    // }
    rep(i, n){
        cout << ans[i];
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
    cin >> T;
    while(T--){
        solve();
    }
}
