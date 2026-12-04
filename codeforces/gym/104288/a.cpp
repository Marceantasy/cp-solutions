// 104288A - Crystal Crosswind
// https://codeforces.com/gym/104288/problem/A
// Accepted: https://codeforces.com/gym/104288/submission/280639606

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e6+5, mxN2 = 1e3+5, M = 1e9+7;
bool vis[mxN], visitable[mxN2][mxN2];
vector<int> adj[mxN], adj2[mxN];
int ans[mxN2][mxN2], n, m, k;

bool e(int i, int j){
    return i>=0 && i<n && j>=0 && j<m;
}

void dfs1(int u){
    vis[u] = true;
    ans[u/m][u%m] = 1;
    for(int v : adj[u]){
        if(!vis[v]) dfs1(v); 
    }
}

void dfs2(int u){
    vis[u] = true;
    ans[u/m][u%m] = 0;
    for(int v : adj2[u]){
        if(!vis[v]) dfs2(v); 
    }
}


void solve(){
    cin >> n >> m >> k;
    memset(ans, -1, sizeof(ans));
    memset(vis, 0, sizeof(vis));
    while(k--){
        memset(visitable, 0, sizeof(visitable));
        int wx, wy, b;
        cin >> wx >> wy >> b;
        rep(_, b){
            int x, y;
            cin >> x >> y, --x, --y;
            visitable[x][y] = 1;
        }
        rep(i, n){
            rep(j, m){
                if(visitable[i][j]){
                    ans[i][j] = 1;
                    if(e(i-wx, j-wy)) ans[i-wx][j-wy] = 0;
                }else{
                    if(!e(i-wx, j-wy)) {ans[i][j] = 0; continue;}
                    adj[i*m+j].push_back((i-wx)*m + (j-wy));
                    adj2[(i-wx)*m + (j-wy)].push_back(i*m+j);
                }
            }
        }
    }
    rep(i, n){
        rep(j, m){
            if(!vis[i*m+j] && ans[i][j] == 1){
                dfs1(i*m+j);
            }
        }
    }
    memset(vis, 0, sizeof(vis));
    rep(i, n){
        rep(j, m){
            if(!vis[i*m+j] && ans[i][j] == 0){
                dfs2(i*m+j);
            }
        }
    }
    rep(i, m){
        rep(j, n){
            cout << (ans[j][i] == 1 ? "#" : ".");
        }
        cout << "\n";
    }
    cout << "\n";
    rep(i, m){
        rep(j, n){
            cout << (ans[j][i] == 0 ? "." : "#");
        }
        cout << "\n";
    }
}

int main(){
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
