// 1749E - Cactus Wall
// https://codeforces.com/contest/1749/problem/E
// Accepted: https://codeforces.com/contest/1749/submission/397529511

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

const int mxN = 4e5+5, M = 998244353;
ll n, m;
int d[mxN], p[mxN];
string a[mxN];
ll dx[4] = {1, -1, 0, 0};
ll dy[4] = {0, 0, 1, -1};
ll fx[4] = {1, 1, -1, -1};
ll fy[4] = {1, -1, 1, -1};

bool e(ll i, ll j){
    return i >= 0 && j >= 0 && i < n && j < m;
}

bool ok(ll i, ll j){
    if(!e(i, j)) return false;
    rep(k, 4){
        ll ni = i + dx[k];
        ll nj = j + dy[k];
        if(e(ni, nj) && a[ni][nj] == '#') return false;
    }
    return true;
}

void solve(){
    cin >> n >> m;
    rep(i, n) cin >> a[i];
    memset(d, 0x3f, sizeof(d));
    deque<int> q;
    rep(i, n){
        if(!ok(i, 0)) continue;
        int u = i*m;
        p[u] = -1;
        if(a[i][0] == '#'){
            d[u] = 0;
            q.push_front(u);
        }
        else{
            d[u] = 1;
            q.push_back(u);
        }
    }
    while(!q.empty()){
        int u = q.front();
        q.pop_front();
        ll x = u/m, y = u%m;
        rep(k, 4){
            ll nx = x + fx[k];
            ll ny = y + fy[k];
            if(!ok(nx, ny)) continue;
            int w = (a[nx][ny] == '.');
            int v = nx*m + ny;
            if(d[v] > d[u] + w){
                d[v] = d[u] + w;
                p[v] = u;
                if(w) q.push_back(v);
                else q.push_front(v);
            }
        }
    }
    int bst = 1e9, cur = -1;
    rep(i, n){
        int u = i*m + m-1;
        if(d[u] < bst){
            bst = d[u];
            cur = u;
        }
    }
    if(cur == -1){
        cout << "NO\n";
        return;
    }
    while(cur != -1){
        a[cur/m][cur%m] = '#';
        cur = p[cur];
    }
    cout << "YES\n";
    rep(i, n) cout << a[i] << "\n";
}


signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
