// 106178I - Infiltration Route
// https://codeforces.com/gym/106178/problem/I
// Accepted: https://codeforces.com/gym/106178/submission/350666629

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (ll i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 5e2+5, M = 998244353;

int n, m;
vector<int> adj1[mxN], adj2[mxN];
bool con[mxN][mxN], possible[mxN];
int used[mxN][mxN], start = -1, edg[2*mxN];

bool dfs(int x, int y){
    used[x][y] = start;
    if(y == n-1){
        if(con[x][start]){
            edg[x] = n+start;
            return true;
        }else{
            return false;
        }
    }
    if(y == start){
        for(int v : adj1[x]){
            if(v >= start) break;
            if(used[v][y] != start && dfs(v, y)){
                edg[x] = v;
                return true;
            }
        }
    }
    for(int i = adj1[x].size()-1; i>=0 && adj1[x][i] > y; --i){
        int v = adj1[x][i];
        if(used[v][y] != start && dfs(v, y)){
            edg[x] = v;
            return true;
        }
    }

    for(int i = adj2[y].size()-1; i>=0 && adj2[y][i] > x; --i){
        int v = adj2[y][i];
        if(used[x][v] != start && dfs(x, v)){
            edg[y+n] = v+n;
            return true;
        }
    }
    return false;
}


void solve(){
    cin >> n >> m;
    memset(con, false, sizeof(con));
    memset(used, false, sizeof(used));
    rep(i, m){
        int a, b;
        cin >> a >> b, --a, --b;
        if(a == n || b == n) continue;
        if(a == n-1 || b == n-1) continue;
        if(a+n == b) continue;
        if(a < n && b < n){
            adj1[a].push_back(b);
        }else if(a < n && b >= n){
            con[a][b-n] = true;
            possible[b-n] = true;
        }else{
            adj2[a-n].push_back(b-n);
        }
    }
    rep(i, n){
        sort(adj1[i].begin(), adj1[i].end());
        sort(adj2[i].begin(), adj2[i].end());
    }
    for(int i = 1; i<n; ++i){
        if(!possible[i]) continue;
        start = i;
        if(dfs(0, i)){
            vector<int> ans = {0};
            int act = 0;
            while(edg[act] != 2*n-1){
                ans.push_back(edg[act]);
                act = edg[act];
            }
            ans.push_back(2*n-1);
            cout << ans.size() << "\n";
            for(int v : ans){
                cout << v+1 << " ";
            }
            cout << "\n";
            return;
        }
    }
    cout << "*\n";
}



signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;

    // cin >> T;
    while (T--){
        solve();
    }
}
