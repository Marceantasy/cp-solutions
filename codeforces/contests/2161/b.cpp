// 2161B - Make Connected
// https://codeforces.com/contest/2161/problem/B
// Accepted: https://codeforces.com/contest/2161/submission/346687962

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define int long long
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+10, M = 998244353;
int n;

bool e(int i, int j){
    return i>=0 && i<n && j>=0 && j<n;
}

void dfs(int i, int j, vector<string>& s, vector<vector<int>>& vis){
    vis[i][j] = 1;
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};
    rep(d, 4){
        int ni = i + dx[d];
        int nj = j + dy[d];
        if(e(ni, nj) && !vis[ni][nj] && s[ni][nj] == '#'){
            dfs(ni, nj, s, vis);
        }
    }
}

bool connected(vector<string>& s){
    vector<vector<int>> vis(n, vector<int>(n));
    int si = -1, sj = -1;
    rep(i, n){
        rep(j, n){
            if(s[i][j] == '#'){
                si = i;
                sj = j;
                break;
            }
        }
    }

    dfs(si, sj, s, vis);
    rep(i, n){
        rep(j, n){
            if(s[i][j] == '#' && !vis[i][j]) return false;
        }
    }
    return true;
}

bool valid(vector<string> &s){
    bool f = false;
    rep(i, n){
        rep(j, n){
            if(s[i][j] == '#') f = true;
        }
    }
    bool three = false;
    rep(i, n){
        rep(j, n-2){
            three |= (s[i][j] == '#' && s[i][j+1] == '#' && s[i][j+2] == '#');
        }
    }
    rep(i, n-2){
        rep(j, n){
            three |= (s[i][j] == '#' && s[i+1][j] == '#' && s[i+2][j] == '#');
        }
    }


    bool con = false;

    return f && !three && connected(s);

}

pair<int,int> find_start(const vector<string>& s, int type){
    int si = -1, sj = -1;

    if(type <= 1){
        for(int i=0; i<n && si==-1; ++i){
            rep(j, n){
                if(s[i][j] == '#'){ 
                    si = i; 
                    sj = j; 
                    break; 
                }
            }
        }
        if(si == -1){
            si = 0;
            sj = 0;
        }
    }else{
        for(int i=0; i<n && si==-1; ++i){
            for(int j = n-1; j>=0; j--){
                if(s[i][j] == '#'){ 
                    si = i; 
                    sj = j; 
                    break; 
                }
            }
        }
        if(si == -1){ 
            si = 0;
            sj = n-1;
        }
    }
    return {si, sj};
}
bool f(vector<string> s, int i, int j, int type){
    vector<int> dx, dy;
    if(type == 0){ 
        dx = {0, 1}; 
        dy = {1, 0}; 
    } 
    if(type == 1){ 
        dx = {1, 0}; 
        dy = {0, 1}; 
    } 
    if(type == 2){ 
        dx = {0, 1}; 
        dy = {-1, 0}; 
    } 
    if(type == 3){ 
        dx = {1, 0}; 
        dy = {0, -1}; 
    } 

    int dir = 0;
    int x = i, y = j;
    while(e(x, y)){
        s[x][y] = '#';
        int nx = x + dx[dir];
        int ny = y + dy[dir];
        if (!e(nx, ny)) break;
        s[nx][ny] = '#';
        dir ^= 1;
        x = nx;
        y = ny;
    }
    return valid(s);
}

void solve(){
    cin >> n;
    vector<string> s(n);
    rep(i, n) cin >> s[i];
    if(valid(s)){
        cout << "YES\n";
        return;
    }

    bool ok = false;
    rep(type, 4){
        auto [si, sj] = find_start(s, type);
        if(f(s, si, sj, type)) ok = true;
    }
    cout << (ok ? "YES\n" : "NO\n");
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;

    cin >> T;
    while (T--){
        solve();
    }
}
