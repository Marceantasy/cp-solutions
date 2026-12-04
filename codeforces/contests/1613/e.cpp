// 1613E - Crazy Robot
// https://codeforces.com/contest/1613/problem/E
// Accepted: https://codeforces.com/contest/1613/submission/317692182

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;
int n, m;

bool e(int i, int j){
    return i>=0 && i<n && j>=0 && j<m;
}

int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};

void solve(){
    cin >> n >> m;
    vector<vector<char>> s(n, vector<char>(m));
    // vector<vector<bool>> vis(n, vector<bool>(m, 0));
    int sx, sy;
    rep(i, n){
        rep(j, m){
            cin >> s[i][j];
            if(s[i][j] == 'L'){
                sx = i;
                sy = j;
            }
        }
    }
    // vis[sx][sy] = 1;
    queue<pair<int, int>> q;
    rep(k, 4){
        int ni = sx + dx[k];
        int nj = sy + dy[k];
        if(e(ni, nj) && s[ni][nj] == '.'){
            q.push({ni, nj});
        }
    }
    s[sx][sy] = '+';
    while(q.size()){
        pair<int, int> u = q.front();
        q.pop();
        int cnt = 0;
        rep(k, 4){
            int ni = u.first + dx[k];
            int nj = u.second + dy[k];
            if(e(ni, nj) && s[ni][nj] == '.') cnt++;
        }
        if(cnt <= 1){
            s[u.first][u.second] = '+';
            rep(k, 4){
                int ni = u.first + dx[k];
                int nj = u.second + dy[k];
                if(e(ni, nj) && s[ni][nj] == '.'){
                    q.push({ni, nj});
                }
            }
        }
    }

    s[sx][sy] = 'L';
    rep(i, n){
        rep(j, m){
            cout << s[i][j];
        }
        cout << "\n";
    }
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
