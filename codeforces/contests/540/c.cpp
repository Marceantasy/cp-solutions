// 540C - Ice Cave
// https://codeforces.com/contest/540/problem/C
// Accepted: https://codeforces.com/contest/540/submission/306941855

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e2+5, M = 998244353;
int n, m;
char a[mxN][mxN];
bool vis[mxN][mxN];

bool e(int i, int j){
    return i>=0 && i<n && j>=0 && j<m;
}


int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};

void dfs(int i, int j, int ffi, int ffj){
    vis[i][j] = true;
    rep(k, 4){
        int ni = i+dx[k];
        int nj = j+dy[k];
        // cerr << i << " " << j << " " << ni << " " << nj << " " << e(ni, nj) << "    DEBUG COORDS\n";
        if(e(ni, nj) && !vis[ni][nj]){
            if(ni == ffi && nj == ffj) vis[ni][nj] = true;
            if(a[ni][nj] == 'X') continue;
            dfs(ni, nj, ffi, ffj);
        }
    }
}

void solve(){    
    cin >> n >> m;
    rep(i, n){
        rep(j, m){
            cin >> a[i][j];
        }
    }

    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2, --x1, --y1, --x2, --y2;
    if(x1 == x2 && y1 == y2){
        bool can = false;
        rep(k, 4){
            int ni = x1+dx[k];
            int nj = y1+dy[k];
            if(e(ni, nj) && a[ni][nj] == '.'){
                can = true;
            }
        }
        cout << (can ? "YES\n" : "NO\n");
        return;
    } // else if(abs(x1-x2) + abs(y1-y2) == 1){
    //     bool can = false;
    //     rep(k, 4){
    //         int ni = x2+dx[k];
    //         int nj = y2+dy[k];
    //         if(e(ni, nj) && a[ni][nj] == '.'){
    //             can = true;
    //         }
    //     }
    //     cout << (can ? "YES\n" : "NO\n");
    //     return;
    // }
    memset(vis, 0, sizeof(vis));
    dfs(x1, y1, x2, y2);
    // for(int i = 0; i<n; ++i){
    //     rep(j, m){
    //         cout << vis[i][j] << " ";
    //     }
    //     cout << "\n";
    // }
    a[x1][y1] = '.';
    if(vis[x2][y2]){
        if(a[x2][y2] == 'X'){
            cout << "YES\n";
            return;
        }else{
            int cnt = 0;
            rep(k, 4){
                int ni = x2 + dx[k];
                int nj = y2 + dy[k];
                cnt += (e(ni, nj) && a[ni][nj] == '.');
            }
            cout << (cnt >= 2 ? "YES\n" : "NO\n"); 
        }
    }else{
        cout << "NO\n";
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
