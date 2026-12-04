// 337D - Book of Evil
// https://codeforces.com/contest/337/problem/D
// Accepted: https://codeforces.com/contest/337/submission/308406206

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;
int marked[mxN], far[3][mxN], n, m, d, dis_t[mxN];
vector<int> adj[mxN];

void dfs(int u, int p, int state){
    for(int v : adj[u]){
        if(v == p) continue;
        far[state][v] = far[state][u] + 1;
        dfs(v, u, state);
    }
}

void solve(){
    cin >> n >> m >> d;
    memset(marked, 0, sizeof(marked));
    memset(far, 0x3f, sizeof(far));
    rep(i, m){
        int x;
        cin >> x, --x;
        marked[x] = 1;
    }
    rep(i, n-1){
        int x, y;
        cin >> x >> y, --x, --y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    far[0][0] = 0;
    dfs(0, -1, 0);
    
    int d1, d2, mx = -1e9;

    rep(i, n){
        if(far[0][i] > mx && marked[i]){
            mx = far[0][i];
            d1 = i;
        }
    }
    far[1][d1] = 0;
    dfs(d1, -1, 1);
    mx = -1e9;
    rep(i, n){
        if(far[1][i] > mx && marked[i]){
            mx = far[1][i];
            d2 = i;
        }
    }
    far[2][d2] = 0;
    dfs(d2, -1, 2);
    rep(i, n){
        dis_t[i] = max(far[1][i], far[2][i]);
    }
    int ans = 0;
    rep(i, n) ans += (dis_t[i] <= d);
    cout << ans << "\n"; 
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
